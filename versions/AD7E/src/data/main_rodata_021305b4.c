/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02144558[];
extern u8 data_02144564[];
extern u8 data_02144570[];
extern u8 data_0214457c[];
extern u8 data_02144588[];
extern u8 data_02144594[];
extern u8 data_021445a0[];
extern u8 data_021445ac[];
extern u8 data_021445b8[];
extern u8 data_021445c4[];
extern u8 data_021445d0[];
extern u8 data_021445dc[];
extern u8 data_021445e8[];
extern u8 data_021445f4[];
extern u8 data_02144600[];
extern u8 data_0214460c[];
extern u8 data_02144618[];
extern u8 data_02144624[];
extern u8 data_02144630[];
extern u8 data_0214463c[];
extern u8 data_02144648[];
extern u8 data_02144654[];
extern u8 data_02144660[];
extern u8 data_0214466c[];
extern u8 data_02144678[];
extern u8 data_02144684[];
extern u8 data_02144690[];
extern u8 data_0214469c[];
extern u8 data_021446a8[];
extern u8 data_021446b4[];
extern u8 data_021446c0[];
extern u8 data_021446cc[];
extern u8 data_021446d8[];
extern u8 data_021446e4[];
extern u8 data_021446f0[];
extern u8 data_021446fc[];
extern u8 data_02144708[];
extern u8 data_02144714[];
extern u8 data_02144720[];
extern u8 data_0214472c[];
extern u8 data_02144738[];
extern u8 data_02144744[];
extern u8 data_02144750[];
extern u8 data_0214475c[];
extern u8 data_02144768[];
extern u8 data_02144774[];
extern u8 data_02144780[];
extern u8 data_0214478c[];
extern u8 data_02144798[];
extern u8 data_021447a4[];
extern u8 data_021447b0[];
extern u8 data_021447bc[];
extern u8 data_021447c8[];
extern u8 data_021447d4[];
extern u8 data_021447e0[];
extern u8 data_021447ec[];
extern u8 data_021447f8[];
extern u8 data_02144804[];
extern u8 data_02144810[];
extern u8 data_0214481c[];
extern u8 data_02144828[];
extern u8 data_02144834[];
extern u8 data_02144844[];
extern u8 data_02144854[];
extern u8 data_02144864[];
extern u8 data_02144874[];
extern u8 data_02144884[];
extern u8 data_02144894[];
extern u8 data_021448a4[];
extern u8 data_021448b4[];
extern u8 data_021448c4[];
extern u8 data_021448d4[];
extern u8 data_021448e4[];
extern u8 data_021448f4[];
extern u8 data_02144904[];
extern u8 data_02144914[];
extern u8 data_02144924[];
extern u8 data_02144934[];
extern u8 data_02144944[];
extern u8 data_02144954[];
extern u8 data_02144964[];
extern u8 data_02144974[];
extern u8 data_02144984[];
extern u8 data_02144994[];
extern u8 data_021449a4[];
extern u8 data_021449b4[];
extern u8 data_021449c4[];
extern u8 data_021449d4[];
extern u8 data_021449e4[];
extern u8 data_021449f4[];

const u32 data_021305b4[1]   = {0x00001008};
const u32 data_021305b8[224] = {0x000005AA,           (u32) &data_02144720, (u32) &data_02144894, (u32) &data_02144630,
                                0x00000000,           0x00013000,           0x00000000,           0x000005AB,
                                (u32) &data_02144618, (u32) &data_02144884, (u32) &data_02144714, 0x00000000,
                                0x00013000,           0x00000000,           0x000005AC,           (u32) &data_02144738,
                                (u32) &data_021448b4, (u32) &data_021446d8, 0x00000000,           0x00013000,
                                0x00000000,           0x000005AD,           (u32) &data_02144690, (u32) &data_021448c4,
                                (u32) &data_02144678, 0x00000000,           0x00013000,           0x00000000,
                                0x000005AE,           (u32) &data_02144744, (u32) &data_021448d4, (u32) &data_021446b4,
                                0x00000000,           0x00013000,           0x00000000,           0x000005AF,
                                (u32) &data_021446a8, (u32) &data_021448e4, (u32) &data_021446e4, 0x00000000,
                                0x00013000,           0x00000000,           0x000005B1,           (u32) &data_0214466c,
                                (u32) &data_02144904, (u32) &data_02144660, 0x00000000,           0x00013000,
                                0x00020000,           0x000005B0,           (u32) &data_02144648, (u32) &data_02144914,
                                (u32) &data_02144624, 0x00000000,           0x00013000,           0x00000000,
                                0xFFFFFFFF,           (u32) &data_02144570, (u32) &data_021449a4, (u32) &data_021445ac,
                                (u32) &data_02144924, 0x00032000,           0x00010001,           0xFFFFFFFF,
                                (u32) &data_0214457c, (u32) &data_02144828, (u32) &data_0214460c, (u32) &data_02144834,
                                0x00032000,           0x00010101,           0xFFFFFFFF,           (u32) &data_02144600,
                                (u32) &data_02144774, (u32) &data_02144594, (u32) &data_02144844, 0x00032000,
                                0x00010101,           0xFFFFFFFF,           (u32) &data_02144558, (u32) &data_02144780,
                                (u32) &data_02144588, (u32) &data_02144854, 0x00032000,           0x00010101,
                                0xFFFFFFFF,           (u32) &data_021445f4, (u32) &data_021447d4, (u32) &data_021445d0,
                                (u32) &data_02144874, 0x00032000,           0x00010101,           0xFFFFFFFF,
                                (u32) &data_0214463c, (u32) &data_02144984, 0x00000000,           (u32) &data_02144934,
                                0x00064000,           0x00010000,           0xFFFFFFFF,           (u32) &data_02144654,
                                0x00000000,           0x00000000,           (u32) &data_02144944, 0x00064000,
                                0x00020000,           0xFFFFFFFF,           (u32) &data_021446c0, 0x00000000,
                                0x00000000,           (u32) &data_02144954, 0x00064000,           0x00020000,
                                0xFFFFFFFF,           (u32) &data_0214475c, 0x00000000,           0x00000000,
                                (u32) &data_02144964, 0x00064000,           0x00020000,           0xFFFFFFFF,
                                (u32) &data_02144708, 0x00000000,           0x00000000,           (u32) &data_02144974,
                                0x00064000,           0x00020000,           0xFFFFFFFF,           (u32) &data_02144804,
                                (u32) &data_02144994, (u32) &data_02144810, (u32) &data_021449f4, 0x00007800,
                                0x00010000,           0xFFFFFFFF,           (u32) &data_0214481c, 0x00000000,
                                (u32) &data_0214478c, (u32) &data_021449b4, 0x00007800,           0x00020000,
                                0xFFFFFFFF,           (u32) &data_021447b0, 0x00000000,           (u32) &data_021447bc,
                                (u32) &data_021449c4, 0x00007800,           0x00020000,           0xFFFFFFFF,
                                (u32) &data_021447c8, 0x00000000,           (u32) &data_021447e0, (u32) &data_021449d4,
                                0x00007800,           0x00020000,           0xFFFFFFFF,           (u32) &data_021447ec,
                                0x00000000,           (u32) &data_021447f8, (u32) &data_021449e4, 0x00007800,
                                0x00020000,           0xFFFFFFFF,           0x00000000,           0x00000000,
                                0x00000000,           0x00000000,           0x00000000,           0x00000000,
                                0xFFFFFFFF,           0x00000000,           0x00000000,           (u32) &data_0214472c,
                                0x00000000,           0x00013000,           0x00010001,           0xFFFFFFFF,
                                (u32) &data_021446fc, (u32) &data_021448f4, (u32) &data_021446cc, 0x00000000,
                                0x00013000,           0x00010101,           0xFFFFFFFF,           (u32) &data_021446f0,
                                (u32) &data_02144798, (u32) &data_02144684, 0x00000000,           0x00032000,
                                0x00010101,           0xFFFFFFFF,           (u32) &data_021445dc, 0x00000000,
                                (u32) &data_021445e8, 0x00000000,           0x0003C000,           0x00010000,
                                0xFFFFFFFF,           (u32) &data_02144768, (u32) &data_021448a4, (u32) &data_021445a0,
                                0x00000000,           0x00013000,           0x00000000,           0xFFFFFFFF,
                                (u32) &data_021445b8, (u32) &data_021447a4, (u32) &data_021445c4, 0x00000000,
                                0x00013000,           0x00010101,           0xFFFFFFFF,           0x00000000,
                                0x00000000,           (u32) &data_02144564, 0x00000000,           0x00013000,
                                0x00020001,           0x000005B2,           (u32) &data_0214469c, (u32) &data_02144864,
                                (u32) &data_02144750, 0x00000000,           0x00013000,           0x00020001};
