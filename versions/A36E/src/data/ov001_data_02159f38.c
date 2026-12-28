/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov001_02159f00[];
extern u8 data_ov001_02159f08[];
extern u8 data_ov001_02159f18[];
extern u8 data_ov001_02159f20[];
extern u8 data_ov001_02159f2c[];

u32 data_ov001_02159f38[4] = {0x00000000, 0x00C00100, 0x00000000, 0x00000000};
u32 data_ov001_02159f48[6] = {0x02159F10,
                              (u32) &data_ov001_02159f20,
                              (u32) &data_ov001_02159f2c,
                              (u32) &data_ov001_02159f18,
                              (u32) &data_ov001_02159f08,
                              (u32) &data_ov001_02159f00};
