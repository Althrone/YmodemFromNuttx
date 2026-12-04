/****************************************************************************
 * YmodemFromNuttx/ymodem_cfg.h
 *
 ****************************************************************************/

#ifndef YMODEM_FROM_NUTTX_YMODEM_CFG_H
#define YMODEM_FROM_NUTTX_YMODEM_CFG_H

/****************************************************************************
 * Included Files
 ****************************************************************************/

/* port内实现的函数替换，同步替换头文件 */
#include "stm32g0xx.h"

/****************************************************************************
 * Pre-processor Definitions
 ****************************************************************************/

#ifndef YMODEM_DEBUG
#  define YMODEM_DEBUG 1
#endif

#define YMODEM_USE_TERMIOS 0   /* 0=STM32 无 termios */

/* 单次 UART 读写超时(ms) */
#define YMODEM_READ_TIMEOUT_MS   1000
#define YMODEM_WRITE_TIMEOUT_MS  1000

#define YMODEM_USE_HEAP 0

/* MCU 无文件系统路径概念, PATH_MAX 仅用作文件名缓冲长度上限 */
#ifndef PATH_MAX
#  define PATH_MAX 128        /* 文件名最长 127 字节 + '\0' */
#endif

#ifndef FAR
#  define FAR
#endif

#ifndef CODE
#  define CODE
#endif

#endif /* YMODEM_FROM_NUTTX_YMODEM_CFG_H */
