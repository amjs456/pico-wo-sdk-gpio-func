#include "pico/stdlib.h"

#define IO_BANK_BASE 0x40014000u
#define GPIO25_CTRL_OFFSET 0x0ccu

#define SIO_BASE 0xd0000000u
#define SIO_GPIO_OE_SET_OFFSET 0x024
#define SIO_GPIO_OE_CLR_OFFSET 0x028
#define SIO_GPIO_OUT_SET_OFFSET 0x014u
#define SIO_GPIO_OE_SET_25 (1u << 25)
#define GPIO25 (1u << 25)

int main(){

    volatile uint32_t *gpio25_ctrl = (volatile uint32_t *)(IO_BANK_BASE + GPIO25_CTRL_OFFSET);
    *gpio25_ctrl = 5;

    volatile uint32_t *sio_gpio_oe_set = (volatile uint32_t *)(SIO_BASE + SIO_GPIO_OE_SET_OFFSET);
    *sio_gpio_oe_set = SIO_GPIO_OE_SET_25;

    volatile uint32_t *sio_gpio_out_set = (volatile uint32_t *)(SIO_BASE + SIO_GPIO_OUT_SET_OFFSET);
    volatile uint32_t *sio_gpio_out_clr = (volatile uint32_t *)(SIO_BASE + SIO_GPIO_OE_CLR_OFFSET);


    while(true){
        *sio_gpio_oe_set = SIO_GPIO_OE_SET_25;
        *sio_gpio_out_set = GPIO25;
        sleep_ms(200);
        *sio_gpio_out_clr = GPIO25;
        sleep_ms(200);
    }
    


    return 0;
}