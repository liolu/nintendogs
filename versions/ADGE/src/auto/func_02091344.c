/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x80];
    s16 unk_80;
    u8 unk_82[0x2];
    s32 unk_84;
    u8 unk_88[0x2];
    s16 unk_8a;
} Obj;

void *func_02027530();                              /* extern */
s32 func_020276f8(M2C_UNK);                         /* extern */
s32 func_0204474c(s32, s16);                        /* extern */
extern s32 data_021544d8;

s32 func_02091344(M2C_UNK arg0, s16 arg1, s32 arg2) {
    Obj *temp_r4;

    temp_r4                         = (Obj *) func_02027530();
    data_021544d8                   = func_0204474c(func_020276f8(arg0), arg1);
    temp_r4->unk_80 = arg1;
    temp_r4->unk_84 = 0;
    temp_r4->unk_8a = 3;
    if (arg2 > 0x8FC) {
        temp_r4->unk_8a = 0x10;
    } else if (arg2 > 0x898) {
        temp_r4->unk_8a = 0xF;
    } else if (arg2 > 0x834) {
        temp_r4->unk_8a = 0xE;
    } else if (arg2 > 0x7D0) {
        temp_r4->unk_8a = 0xD;
    } else if (arg2 > 0x76C) {
        temp_r4->unk_8a = 0xC;
    } else if (arg2 > 0x708) {
        temp_r4->unk_8a = 0xB;
    } else if (arg2 > 0x6A4) {
        temp_r4->unk_8a = 0xA;
    } else if (arg2 > 0x640) {
        temp_r4->unk_8a = 9;
    } else if (arg2 > 0x5DC) {
        temp_r4->unk_8a = 8;
    } else if (arg2 > 0x578) {
        temp_r4->unk_8a = 7;
    } else if (arg2 > 0x514) {
        temp_r4->unk_8a = 6;
    } else if (arg2 > 0x4B0) {
        temp_r4->unk_8a = 5;
    } else if (arg2 > 0x44C) {
        temp_r4->unk_8a = 4;
    }
    return 1;
}
