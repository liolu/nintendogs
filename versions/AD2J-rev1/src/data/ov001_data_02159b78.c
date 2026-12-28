/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov001_02159b40[];
extern u8 data_ov001_02159b48[];
extern u8 data_ov001_02159b58[];
extern u8 data_ov001_02159b60[];
extern u8 data_ov001_02159b6c[];

u32 data_ov001_02159b78[4] = {0x00000000, 0x00C00100, 0x00000000, 0x00000000};
u32 data_ov001_02159b88[6] = {0x02159B50,
                              (u32) &data_ov001_02159b60,
                              (u32) &data_ov001_02159b6c,
                              (u32) &data_ov001_02159b58,
                              (u32) &data_ov001_02159b48,
                              (u32) &data_ov001_02159b40};
