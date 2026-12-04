/****************************************************************************
 * YmodemFromNuttx/ymodem_port.h
 *
 ****************************************************************************/

#ifndef YMODEM_FROM_NUTTX_YMODEM_PORT_H
#define YMODEM_FROM_NUTTX_YMODEM_PORT_H

/****************************************************************************
 * Included Files
 ****************************************************************************/

#include "ymodem_cfg.h"

/****************************************************************************
 * Pre-processor Definitions
 ****************************************************************************/

#if YMODEM_DEBUG
#  include "SEGGER_RTT.h"
#  define ymodem_debug(...) SEGGER_RTT_printf(0, __VA_ARGS__)
#else
#  define ymodem_debug(...) ((void)0)
#endif

/****************************************************************************
 * Public Function Prototypes
 ****************************************************************************/

int ymodem_port_read(int __fd,void *__buf, size_t __nbyte);
int ymodem_port_write(int __fd,const void *__buf, size_t __nbyte);
int ymodem_port_tcflush (void);

#endif /* YMODEM_FROM_NUTTX_YMODEM_PORT_H */
