#include <stdint.h>

/* ---- Symbols from the linker script ---- */
extern uint32_t _estack, _sidata, _sdata, _edata, _sbss, _ebss;

void Reset_Handler(void);
int  main(void);

/* ---- Minimal vector table: SP + reset vector ---- */
__attribute__((section(".isr_vector"), used))
void *const vector_table[] = {
    &_estack,
    Reset_Handler,
};

void Reset_Handler(void)
{
    uint32_t *src = &_sidata;
    uint32_t *dst = &_sdata;
    while (dst < &_edata) *dst++ = *src++;           /* copy .data */

    for (dst = &_sbss; dst < &_ebss; ) *dst++ = 0;   /* zero .bss */

    main();
    while (1);
}

static void delay(volatile uint32_t count)
{
    while (count--);
}

int main(void){
    uint32_t volatile *pRCCGPIOC = (uint32_t*) (0x40021000 + 0x18);
    uint32_t volatile *pGPIOCRH = (uint32_t*) (0x40011000 + 0x04);
    uint32_t volatile *pGPIOC_BSRR = (uint32_t*) (0x40011000 + 0x10);
    
    *pRCCGPIOC |= (0x01 << 4);
    *pGPIOCRH &= ~(0x0F << 20);
    *pGPIOCRH |= (0x02 << 20);

    while (1) {
        *pGPIOC_BSRR = (1 << (16 + 13));  // PC13 low: LED on
        delay(1600000);
        *pGPIOC_BSRR = (1 << 13);         // PC13 high: LED off
        delay(1600000);
    }
}