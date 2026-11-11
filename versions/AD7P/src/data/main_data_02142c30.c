/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02132ee4[];
extern u8 data_02132ef8[];
extern u8 data_02132f0c[];

#pragma explicit_zero_data on
u32 data_02142c30[1] = {0};
u32 data_02142c34[3] = {
    (u32)&data_02132ef8, (u32)&data_02132ee4, (u32)&data_02132f0c
};
u32 data_02142c40[7] = {
    0x0000044F, 0x00000450, 0x00000451, 0x00000453,
    0x00010451, 0x00020451, 0x00030451
};
