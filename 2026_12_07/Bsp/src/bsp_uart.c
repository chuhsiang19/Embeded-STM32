#include "bsp_uart.h"


int fputc(int ch,FILE* f)
{
    usart_data_transmit(USART0,ch);
    while(RESET == usart_flag_get(USART0,USART_FLAG_TBE));
    return ch;
}

