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

- For signed numbers, the LSRS works differently.
