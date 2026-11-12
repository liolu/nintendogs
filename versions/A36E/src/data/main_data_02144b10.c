/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_020f4a58[];
extern u8 func_020f4a70[];
extern u8 func_020f4a74[];
extern u8 func_020f4b40[];
extern u8 func_020f4b4c[];
extern u8 func_020f4b50[];
extern u8 func_020f4b54[];
extern u8 func_020f4b88[];

u32 data_02144b10[3] = {
    0x00080001, 0x000A0009, 0xFFFF000B
};
u32 data_02144b1c[4] = {
    0x00100003, 0x00120011, 0x00140013, 0x0000FFFF
};
u32 data_02144b2c[8] = {
    (u32)&func_020f4b88, (u32)&func_020f4b54, (u32)&func_020f4b50, (u32)&func_020f4b4c,
    (u32)&func_020f4b40, (u32)&func_020f4a74, (u32)&func_020f4a70, (u32)&func_020f4a58
};
