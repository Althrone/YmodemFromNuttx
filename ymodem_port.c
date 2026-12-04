/****************************************************************************
 * YmodemFromNuttx/ymodem_port.c
 *
 ****************************************************************************/

/****************************************************************************
 * Included Files
 ****************************************************************************/

#include <errno.h>
#include "ymodem_port.h"

/****************************************************************************
 * Public Functions
 ****************************************************************************/

int ymodem_port_read(int __fd, void *__buf, size_t __nbyte)
{
  uint8_t *p   = (uint8_t *)__buf;
  size_t   got = 0;

  while (got < __nbyte)
    {
      uint16_t want = (uint16_t)((__nbyte - got) > 0xFFFFu ? 0xFFFFu : (__nbyte - got));

      /* 必须用有限超时: ymodem 靠超时检测对端 EOT/CAN 并重试 */
      if (HAL_UART_Receive(__fd, p + got, want,
                           YMODEM_READ_TIMEOUT_MS) != HAL_OK)
        {
          break;
        }

      got += want;
    }

  return got ? (int)got : -ETIMEDOUT;
}

int ymodem_port_write(int __fd, const void *__buf, size_t __nbyte)
{

  if (HAL_UART_Transmit(__fd, (uint8_t *)__buf, (uint16_t)__nbyte,
                        YMODEM_WRITE_TIMEOUT_MS) != HAL_OK)
    {
      return -ETIMEDOUT;
    }

  return (int)__nbyte;
}

int ymodem_port_tcflush(void)
{
  // if (g_ymodem_uart == NULL)
  //   {
  //     return -EINVAL;
  //   }

  // __HAL_UART_CLEAR_OREFLAG(g_ymodem_uart);
  // __HAL_UART_CLEAR_FEFLAG(g_ymodem_uart);
  // __HAL_UART_CLEAR_NEFLAG(g_ymodem_uart);
  return 0;
}
