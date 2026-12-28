/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_020ff784[];
extern u8 func_020ff7cc[];
extern u8 func_020ff7f0[];
extern u8 func_020ff8cc[];
extern u8 func_020ff914[];
extern u8 func_020ff978[];
extern u8 func_020ffb10[];
extern u8 func_021001bc[];
extern u8 func_021001e0[];
extern u8 func_021001e4[];

u32 data_02147b48[2]  = {0x0007000F, 0x00150000};
u32 data_02147b50[4]  = {0x0000001E, 0x00000000, 0x0000004C, 0x0000008A};
u32 data_02147b60[13] = {0x00000000,           0x2D2D2D2D,           0x4974656D,           (u32) &func_021001e4,
                         (u32) &func_021001e0, (u32) &func_021001bc, (u32) &func_020ffb10, (u32) &func_020ff978,
                         (u32) &func_020ff914, (u32) &func_020ff8cc, (u32) &func_020ff7f0, (u32) &func_020ff7cc,
                         (u32) &func_020ff784};
