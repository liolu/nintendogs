/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_020f4f34[];
extern u8 func_020f4f60[];
extern u8 func_020f4fd0[];
extern u8 func_020f4ffc[];
extern u8 func_020f50b8[];
extern u8 func_020f5188[];
extern u8 func_020f519c[];
extern u8 func_020f52c4[];

u32 data_02144c18[4] = {
    0x00120011, 0x00140013, 0x00160015, 0xFFFF0017
};
u32 data_02144c28[8] = {
    (u32)&func_020f52c4, (u32)&func_020f519c, (u32)&func_020f5188, (u32)&func_020f50b8,
    (u32)&func_020f4ffc, (u32)&func_020f4fd0, (u32)&func_020f4f60, (u32)&func_020f4f34
};
u32 data_02144c48[9] = {
    0x00020001, 0x00040003, 0x00060005, 0x00080007,
    0x000A0009, 0x000C000B, 0x000E000D, 0x0010000F,
    0x0000FFFF
};
