/* Minimal USB CDC echo for STM84. No UART, timer, DMA or RTOS dependency. */
#include "usbd_cdc_if.h"
#include <string.h>

extern USBD_HandleTypeDef hUsbDeviceFS;

/* Full-speed bulk OUT packet. Keep buffer alive until IN completes. */
static uint32_t rx_words[CDC_DATA_FS_MAX_PACKET_SIZE / sizeof(uint32_t)];
#define RX_BUFFER ((uint8_t *)rx_words)
static uint8_t line_coding[7] = {0x00, 0xC2, 0x01, 0x00, 0, 0, 8};

static int8_t CDC_Init(void)
{
    USBD_CDC_SetTxBuffer(&hUsbDeviceFS, RX_BUFFER, 0);
    return (int8_t)USBD_CDC_SetRxBuffer(&hUsbDeviceFS, RX_BUFFER);
}

static int8_t CDC_DeInit(void)
{
    return USBD_OK;
}

static int8_t CDC_Control(uint8_t cmd, uint8_t *buf, uint16_t len)
{
    if (cmd == CDC_SET_LINE_CODING && len >= sizeof(line_coding))
        memcpy(line_coding, buf, sizeof(line_coding));
    else if (cmd == CDC_GET_LINE_CODING && len >= sizeof(line_coding))
        memcpy(buf, line_coding, sizeof(line_coding));
    return USBD_OK;
}

static int8_t CDC_Rearm(void)
{
    USBD_CDC_SetRxBuffer(&hUsbDeviceFS, RX_BUFFER);
    return (int8_t)USBD_CDC_ReceivePacket(&hUsbDeviceFS);
}

static int8_t CDC_Receive(uint8_t *buf, uint32_t *len)
{
    /* Echo back one packet. NAK further OUT requests until TX completes. */
    if (*len == 0 || *len > sizeof(rx_words))
        return CDC_Rearm();
    if (USBD_CDC_SetTxBuffer(&hUsbDeviceFS, buf, (uint16_t)*len) == USBD_OK &&
        USBD_CDC_TransmitPacket(&hUsbDeviceFS) == USBD_OK)
        return USBD_OK;
    return CDC_Rearm();
}

static int8_t CDC_TransmitCplt(uint8_t *buf, uint32_t *len, uint8_t epnum)
{
    (void)buf;
    (void)len;
    (void)epnum;
    return CDC_Rearm();
}

USBD_CDC_ItfTypeDef USBD_CDC_fops = {
    CDC_Init, CDC_DeInit, CDC_Control, CDC_Receive, CDC_TransmitCplt
};
