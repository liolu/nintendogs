/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02142274[];
extern u8 data_02142280[];
extern u8 data_0214228c[];
extern u8 data_02142298[];
extern u8 data_021422a4[];
extern u8 data_021422b0[];
extern u8 data_021422bc[];
extern u8 data_021422c8[];
extern u8 data_021422d4[];
extern u8 data_021422e0[];
extern u8 data_021422ec[];
extern u8 data_021422f8[];
extern u8 data_02142304[];
extern u8 data_02142310[];
extern u8 data_0214231c[];
extern u8 data_02142328[];
extern u8 data_02142334[];
extern u8 data_02142340[];
extern u8 data_0214234c[];
extern u8 data_02142358[];
extern u8 data_02142364[];
extern u8 data_02142370[];
extern u8 data_0214237c[];
extern u8 data_02142388[];
extern u8 data_02142394[];
extern u8 data_021423a0[];
extern u8 data_021423ac[];
extern u8 data_021423b8[];
extern u8 data_021423c4[];
extern u8 data_021423d0[];
extern u8 data_021423dc[];
extern u8 data_021423e8[];
extern u8 data_021423f4[];
extern u8 data_02142400[];
extern u8 data_0214240c[];
extern u8 data_02142418[];
extern u8 data_02142424[];
extern u8 data_02142430[];
extern u8 data_0214243c[];
extern u8 data_02142448[];
extern u8 data_02142454[];
extern u8 data_02142460[];
extern u8 data_0214246c[];
extern u8 data_02142478[];
extern u8 data_02142484[];
extern u8 data_02142490[];
extern u8 data_0214249c[];
extern u8 data_021424a8[];
extern u8 data_021424b4[];
extern u8 data_021424c0[];
extern u8 data_021424cc[];
extern u8 data_021424d8[];
extern u8 data_021424e4[];
extern u8 data_021424f0[];
extern u8 data_021424fc[];
extern u8 data_02142508[];
extern u8 data_02142514[];
extern u8 data_02142520[];
extern u8 data_0214252c[];
extern u8 data_02142538[];
extern u8 data_02142544[];
extern u8 data_02142550[];
extern u8 data_02142560[];
extern u8 data_02142570[];
extern u8 data_02142580[];
extern u8 data_02142590[];
extern u8 data_021425a0[];
extern u8 data_021425b0[];
extern u8 data_021425c0[];
extern u8 data_021425d0[];
extern u8 data_021425e0[];
extern u8 data_021425f0[];
extern u8 data_02142600[];
extern u8 data_02142610[];
extern u8 data_02142620[];
extern u8 data_02142630[];
extern u8 data_02142640[];
extern u8 data_02142650[];
extern u8 data_02142660[];
extern u8 data_02142670[];
extern u8 data_02142680[];
extern u8 data_02142690[];
extern u8 data_021426a0[];
extern u8 data_021426b0[];
extern u8 data_021426c0[];
extern u8 data_021426d0[];
extern u8 data_021426e0[];
extern u8 data_021426f0[];
extern u8 data_02142700[];
extern u8 data_02142710[];

const u32 data_0212ff48[1]   = {0x00001008};
const u32 data_0212ff4c[224] = {0x000005AA,           (u32) &data_0214243c, (u32) &data_021425b0, (u32) &data_0214234c,
                                0x00000000,           0x00013000,           0x00000000,           0x000005AB,
                                (u32) &data_02142334, (u32) &data_021425a0, (u32) &data_02142430, 0x00000000,
                                0x00013000,           0x00000000,           0x000005AC,           (u32) &data_02142454,
                                (u32) &data_021425d0, (u32) &data_021423f4, 0x00000000,           0x00013000,
                                0x00000000,           0x000005AD,           (u32) &data_021423ac, (u32) &data_021425e0,
                                (u32) &data_02142394, 0x00000000,           0x00013000,           0x00000000,
                                0x000005AE,           (u32) &data_02142460, (u32) &data_021425f0, (u32) &data_021423d0,
                                0x00000000,           0x00013000,           0x00000000,           0x000005AF,
                                (u32) &data_021423c4, (u32) &data_02142600, (u32) &data_02142400, 0x00000000,
                                0x00013000,           0x00000000,           0x000005B1,           (u32) &data_02142388,
                                (u32) &data_02142620, (u32) &data_0214237c, 0x00000000,           0x00013000,
                                0x00020000,           0x000005B0,           (u32) &data_02142364, (u32) &data_02142630,
                                (u32) &data_02142340, 0x00000000,           0x00013000,           0x00000000,
                                0xFFFFFFFF,           (u32) &data_0214228c, (u32) &data_021426c0, (u32) &data_021422c8,
                                (u32) &data_02142640, 0x00032000,           0x00010001,           0xFFFFFFFF,
                                (u32) &data_02142298, (u32) &data_02142544, (u32) &data_02142328, (u32) &data_02142550,
                                0x00032000,           0x00010101,           0xFFFFFFFF,           (u32) &data_0214231c,
                                (u32) &data_02142490, (u32) &data_021422b0, (u32) &data_02142560, 0x00032000,
                                0x00010101,           0xFFFFFFFF,           (u32) &data_02142274, (u32) &data_0214249c,
                                (u32) &data_021422a4, (u32) &data_02142570, 0x00032000,           0x00010101,
                                0xFFFFFFFF,           (u32) &data_02142310, (u32) &data_021424f0, (u32) &data_021422ec,
                                (u32) &data_02142590, 0x00032000,           0x00010101,           0xFFFFFFFF,
                                (u32) &data_02142358, (u32) &data_021426a0, 0x00000000,           (u32) &data_02142650,
                                0x00064000,           0x00010000,           0xFFFFFFFF,           (u32) &data_02142370,
                                0x00000000,           0x00000000,           (u32) &data_02142660, 0x00064000,
                                0x00020000,           0xFFFFFFFF,           (u32) &data_021423dc, 0x00000000,
                                0x00000000,           (u32) &data_02142670, 0x00064000,           0x00020000,
                                0xFFFFFFFF,           (u32) &data_02142478, 0x00000000,           0x00000000,
                                (u32) &data_02142680, 0x00064000,           0x00020000,           0xFFFFFFFF,
                                (u32) &data_02142424, 0x00000000,           0x00000000,           (u32) &data_02142690,
                                0x00064000,           0x00020000,           0xFFFFFFFF,           (u32) &data_02142520,
                                (u32) &data_021426b0, (u32) &data_0214252c, (u32) &data_02142710, 0x00007800,
                                0x00010000,           0xFFFFFFFF,           (u32) &data_02142538, 0x00000000,
                                (u32) &data_021424a8, (u32) &data_021426d0, 0x00007800,           0x00020000,
                                0xFFFFFFFF,           (u32) &data_021424cc, 0x00000000,           (u32) &data_021424d8,
                                (u32) &data_021426e0, 0x00007800,           0x00020000,           0xFFFFFFFF,
                                (u32) &data_021424e4, 0x00000000,           (u32) &data_021424fc, (u32) &data_021426f0,
                                0x00007800,           0x00020000,           0xFFFFFFFF,           (u32) &data_02142508,
                                0x00000000,           (u32) &data_02142514, (u32) &data_02142700, 0x00007800,
                                0x00020000,           0xFFFFFFFF,           0x00000000,           0x00000000,
                                0x00000000,           0x00000000,           0x00000000,           0x00000000,
                                0xFFFFFFFF,           0x00000000,           0x00000000,           (u32) &data_02142448,
                                0x00000000,           0x00013000,           0x00010001,           0xFFFFFFFF,
                                (u32) &data_02142418, (u32) &data_02142610, (u32) &data_021423e8, 0x00000000,
                                0x00013000,           0x00010101,           0xFFFFFFFF,           (u32) &data_0214240c,
                                (u32) &data_021424b4, (u32) &data_021423a0, 0x00000000,           0x00032000,
                                0x00010101,           0xFFFFFFFF,           (u32) &data_021422f8, 0x00000000,
                                (u32) &data_02142304, 0x00000000,           0x0003C000,           0x00010000,
                                0xFFFFFFFF,           (u32) &data_02142484, (u32) &data_021425c0, (u32) &data_021422bc,
                                0x00000000,           0x00013000,           0x00000000,           0xFFFFFFFF,
                                (u32) &data_021422d4, (u32) &data_021424c0, (u32) &data_021422e0, 0x00000000,
                                0x00013000,           0x00010101,           0xFFFFFFFF,           0x00000000,
                                0x00000000,           (u32) &data_02142280, 0x00000000,           0x00013000,
                                0x00020001,           0x000005B2,           (u32) &data_021423b8, (u32) &data_02142580,
                                (u32) &data_0214246c, 0x00000000,           0x00013000,           0x00020001};
