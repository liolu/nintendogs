/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02139f1c[];
extern u8 data_02139f30[];
extern u8 data_02139f44[];
extern u8 data_02139f58[];
extern u8 data_02139f6c[];
extern u8 data_02139f80[];
extern u8 data_02139f94[];
extern u8 data_02139fa8[];
extern u8 data_02139fbc[];
extern u8 data_02139fd0[];
extern u8 data_02139fe4[];
extern u8 data_02139ff8[];
extern u8 data_0213a00c[];
extern u8 data_0213a020[];
extern u8 data_0213a034[];
extern u8 data_0213a048[];
extern u8 data_0213a05c[];
extern u8 data_0213a070[];
extern u8 data_0213a084[];
extern u8 data_0213a098[];
extern u8 data_0213a0ac[];
extern u8 data_0213a0c0[];
extern u8 data_0213a0d4[];
extern u8 data_0213a0e8[];
extern u8 data_0213a0fc[];
extern u8 data_0213a110[];
extern u8 data_0213a124[];
extern u8 data_0213a138[];
extern u8 data_0213a14c[];
extern u8 data_0213a160[];
extern u8 data_0213a174[];
extern u8 data_0213a188[];
extern u8 data_0213a19c[];
extern u8 data_0213a1bc[];
extern u8 data_0213a1dc[];
extern u8 data_0213a1fc[];
extern u8 data_0213a21c[];
extern u8 data_0213a23c[];
extern u8 data_0213a25c[];
extern u8 data_0213a27c[];
extern u8 data_0213a29c[];
extern u8 data_0213a2bc[];
extern u8 data_0213a2dc[];
extern u8 data_0213a2fc[];
extern u8 data_0213a31c[];
extern u8 data_0213a33c[];
extern u8 data_0213a35c[];
extern u8 data_0213a37c[];
extern u8 data_0213a39c[];
extern u8 data_0213a3bc[];
extern u8 data_0213a3dc[];
extern u8 data_0213a3fc[];
extern u8 data_0213a41c[];
extern u8 data_0213a43c[];
extern u8 data_0213a45c[];
extern u8 data_0213a47c[];
extern u8 data_0213a49c[];
extern u8 data_0213a4bc[];
extern u8 data_0213a4dc[];
extern u8 data_0213a4fc[];
extern u8 data_0213a51c[];
extern u8 data_0213a53c[];
extern u8 data_0213a55c[];
extern u8 data_0213a57c[];
extern u8 data_0213a59c[];
extern u8 data_0213a5bc[];
extern u8 data_0213a5e4[];
extern u8 data_0213a60c[];
extern u8 data_0213a634[];
extern u8 data_0213a65c[];
extern u8 data_0213a684[];
extern u8 data_0213a6ac[];
extern u8 data_0213a6d4[];
extern u8 data_0213a6fc[];
extern u8 data_0213a730[];
extern u8 data_0213a764[];

u32 data_0213a798[13] = {
    0x03010000, 0xFFFF0000, 0x0000FFFF, 0x02000304,
    0x008F0083, 0x03040000, 0x00840300, 0x00000090,
    0x02000304, 0x00910085, 0x03040000, 0x00860300,
    0x00000092
};
u32 data_0213a7cc[18] = {
    0x03020002, 0xFFFF0001, 0x0002FFFF, 0x03010302,
    0x01880188, 0x03020002, 0x01910301, 0x00020191,
    0x03010303, 0x01970197, 0x03030002, 0x01980301,
    0x00020198, 0x03010302, 0x01760176, 0x03020002,
    0x017F0301, 0x0000017F
};
u32 data_0213a814[23] = {
    0x03030020, 0xFFFF0000, 0x0020FFFF, 0x00000302,
    0x03A4039C, 0x03020020, 0x039D0000, 0x002003A4,
    0x00000303, 0x03A5039E, 0x03030020, 0x039F0000,
    0x002003A5, 0x00000304, 0x03A603A0, 0x03040020,
    0x03A10000, 0x002003A6, 0x00000305, 0x03A703A2,
    0x03050020, 0x03A30000, 0x000003A7
};
u32 data_0213a870[25] = {
    0x04010000, 0xFFFF0001, 0x0000FFFF, 0x00010401,
    0x01BD01BD, 0x04010000, 0x01BE0101, 0x000001BE,
    0x02010401, 0x01BF01BF, 0x04010000, 0x01C00301,
    0x000001C0, 0x04010401, 0x01C101C1, 0x04010000,
    0x01C20501, 0x000001C2, 0x06010401, 0x01C301C3,
    0x04010000, 0x01C40701, 0x000001C4, 0x08010401,
    0x01C501C5
};
u32 data_0213a8d4[80] = {
    (u32)&data_0213a084, (u32)&data_0213a5e4, (u32)&data_0213a870, (u32)&data_0213a39c,
    (u32)&data_0213a4fc, (u32)&data_0213a57c, (u32)&data_0213a25c, (u32)&data_0213a59c,
    (u32)&data_0213a3dc, (u32)&data_0213a45c, (u32)&data_0213a730, (u32)&data_0213a7cc,
    (u32)&data_0213a764, (u32)&data_0213a4bc, (u32)&data_0213a2fc, (u32)&data_0213a684,
    (u32)&data_0213a6ac, (u32)&data_0213a55c, (u32)&data_0213a53c, (u32)&data_02139f80,
    (u32)&data_0213a048, (u32)&data_02139f94, (u32)&data_0213a020, (u32)&data_0213a49c,
    (u32)&data_0213a21c, (u32)&data_0213a23c, (u32)&data_0213a14c, (u32)&data_0213a00c,
    (u32)&data_0213a070, (u32)&data_0213a27c, (u32)&data_02139f44, (u32)&data_0213a29c,
    (u32)&data_0213a2bc, (u32)&data_0213a2dc, (u32)&data_02139f58, (u32)&data_0213a814,
    (u32)&data_0213a31c, (u32)&data_0213a33c, (u32)&data_0213a35c, (u32)&data_02139f6c,
    (u32)&data_0213a124, (u32)&data_0213a098, (u32)&data_0213a4dc, (u32)&data_0213a3bc,
    (u32)&data_0213a3fc, (u32)&data_0213a41c, (u32)&data_0213a47c, (u32)&data_0213a37c,
    (u32)&data_0213a798, (u32)&data_0213a51c, (u32)&data_0213a19c, (u32)&data_0213a1bc,
    (u32)&data_0213a1fc, (u32)&data_0213a05c, (u32)&data_0213a110, (u32)&data_02139fa8,
    (u32)&data_02139fbc, (u32)&data_02139fd0, (u32)&data_02139f1c, (u32)&data_02139fe4,
    (u32)&data_02139ff8, (u32)&data_0213a138, (u32)&data_02139f30, (u32)&data_0213a43c,
    (u32)&data_0213a034, (u32)&data_0213a188, (u32)&data_0213a5bc, (u32)&data_0213a160,
    (u32)&data_0213a0fc, (u32)&data_0213a0ac, (u32)&data_0213a0c0, (u32)&data_0213a60c,
    (u32)&data_0213a634, (u32)&data_0213a174, (u32)&data_0213a1dc, (u32)&data_0213a0d4,
    (u32)&data_0213a0e8, (u32)&data_0213a65c, (u32)&data_0213a6fc, (u32)&data_0213a6d4
};
