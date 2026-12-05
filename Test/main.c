#include <stdint.h>

int main(void){
    uint32_t *pRCCGPIOC = (uint32_t*) 0x40021000 + 0x18;
    uint32_t *pGPIOCRH = (uint32_t*) 0x40011000 + 0x04;
    uint32_t *pGPIOCODR = (uint32_t*) 0x40011000 + 0x0C;
    *pRCCGPIOC |= 0x10;
    *pGPIOCRH &= ~(0x01 << 22);
    *pGPIOCRH |= 0x01 << 21;
    *pGPIOCODR |= 0x01 << 13;
    for(;;);
}