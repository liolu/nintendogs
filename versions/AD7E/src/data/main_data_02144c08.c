/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02130bbc[];
extern u8 data_02130bd0[];
extern u8 data_02130be4[];

#pragma explicit_zero_data on
u32 data_02144c08[1] = {0};
u32 data_02144c0c[3] = {
    (u32)&data_02130bd0, (u32)&data_02130bbc, (u32)&data_02130be4
};
u32 data_02144c18[7] = {
    0x0000044F, 0x00000450, 0x00000451, 0x00000453,
    0x00010451, 0x00020451, 0x00030451
};
