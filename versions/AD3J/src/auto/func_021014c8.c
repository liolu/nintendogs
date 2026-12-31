/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa];
    s16 unk_0a;
} Unk1;

typedef struct {
    s16 unk_00;
    u8 pad_2[0x2];
    s16 unk_04;
    u8 pad_6[0x2];
    s16 unk_08;
    u8 pad_a[0x2];
    s16 unk_0c;
    u8 pad_e[0x2];
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u8 pad_16[0x2];
    s16 unk_18;
    s16 unk_1a;
    s32 unk_1c;
    s32 unk_20;
    u8 pad_24[0x4];
    s32 unk_28;
    s32 unk_2c;
    s16 unk_30;
    u8 pad_32[0x2];
    s16 unk_34;
    u8 pad_36[0x1e];
    s16 unk_54;
    u8 pad_56[0x2];
    s16 unk_58;
    u8 pad_5a[0x2];
} Obj;
s32 func_02100288(s32 arg0, s32 arg1);
s32 func_02100294(s32 arg0, s32 arg1, s32 arg2);
void func_021014c8(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    u32 j;
    s32 r;

    r            = func_02100294(arg1, arg2, arg3);
    arg0->unk_00 = 1;
    arg0->unk_28 = arg1;
    arg0->unk_1c = r;
    arg0->unk_2c = func_02100288(arg1, r);
    arg0->unk_08 = 0;
    arg0->unk_18 = 1;
    arg0->unk_0c = 0x1E;
    arg0->unk_12 = 1;
    arg0->unk_04 = (s16) ((Unk1 *) &data_0212f44c)->unk_0a;
    for (i = 0; i < arg0->unk_54; i++) {
        ((s16 *) ((s8 *) (u8 *) arg0 + 0x56))[i] = 0;
    }
    arg0->unk_54 = 0;
    arg0->unk_30 = 0;
    for (j = 0; j < 2; j++) {
        ((s32 *) ((s8 *) (u8 *) arg0 + 0x34))[j] = 0;
    }
}
