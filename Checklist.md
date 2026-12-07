[x] Blink via registers: enable the clock in RCC->APB2ENR, configure PC13 through GPIOC->CRH, and write to ODR/BSRR.
[x] Understand the boot process: write your own startup file and linker script, and look at the vector table, .data/.bss initialization, and the reset handler.
[] Clock tree: HSI → HSE → PLL at 72 MHz, with flash wait states and bus prescalers.
[] SysTick and GPIO input: build your own delay_ms and handle button debouncing.
[] Interrupts: EXTI and the NVIC (priorities, pending bits, ISR design).
[] Timers: basic timebase, PWM output, input capture, and encoder mode.
[] USART: polling first, then interrupt-driven, then DMA with a ring buffer.
[] ADC: single conversion, then scan mode with DMA.
[] I2C and SPI: drive a real sensor or display.
[] DMA in depth, watchdog, low-power modes, flash programming and option bytes.
[] Fault debugging: read HardFault stacks and the CFSR registers.