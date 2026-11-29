# bitwise-operators_embedded_c

Using the schematic, LD2 is connected to PA5, which tells me `GPIOA, pin5`. Utilize memory map to find the exact address for GPIOA. 
GPIOA = 0x40020000UL

I needed to turn on the clock for GPIOA, so via RCC register to corresponding bit.

Within the machine instructions for Bit-wise operators:
- OR -->            | and ORRS
- AND -->           & and ANDS
- XOR -->           ^ and EORS
- NOT -->           ~ and MVNS
- Right-shift -->  >> and LSRS (shifts zeroes into the most significant bit by the number of places specified. For example, >> 3 means division by eight due, as 3 decimal places means 2^3.) 
- Left-shift -->   << and LSLS

- For signed numbers, the LSRS works differently. (Machine instruction named ASRS or ASLS)


When assigning MODER to GPIOA, since I knew I'm using pin 5, look at the datasheet for MODER5, which then corresponds to bits 11:10. I then knew I need to set bits 11:10 to 01 in order to configure the pin as an output pin. For ODR it is bit 5 as 1 in order to drive a `HIGH` output state.

-> means "access a named member of struct through a pointer.
  - for example, RCC -> AHB1ENR means access RCC's AHB1 clock enable register 
