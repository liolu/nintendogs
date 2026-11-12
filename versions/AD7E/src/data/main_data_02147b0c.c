/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_020f53c0[];
extern u8 func_020f53d8[];
extern u8 func_020f53dc[];
extern u8 func_020f54a8[];
extern u8 func_020f54b4[];
extern u8 func_020f54b8[];
extern u8 func_020f54bc[];
extern u8 func_020f54f0[];

u32 data_02147b0c[3] = {
    0x00080001, 0x000A0009, 0xFFFF000B
};
u32 data_02147b18[4] = {
    0x00100003, 0x00120011, 0x00140013, 0x0000FFFF
};
u32 data_02147b28[8] = {
    (u32)&func_020f54f0, (u32)&func_020f54bc, (u32)&func_020f54b8, (u32)&func_020f54b4,
    (u32)&func_020f54a8, (u32)&func_020f53dc, (u32)&func_020f53d8, (u32)&func_020f53c0
};
