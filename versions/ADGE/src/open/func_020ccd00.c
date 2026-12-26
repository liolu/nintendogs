#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
} Unk1;

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    s16 unk_04;
    u8 unk_06[0x2];
    s16 unk_08;
    u8 unk_0a[0x2];
    s16 unk_0c;
    u8 unk_0e[0x2];
    s16 unk_10;
    u8 unk_12[0x2];
    s16 unk_14;
    u8 unk_16[0x4];
    s16 unk_1a;
    u8 unk_1c[0x4];
    s32 unk_20;
    u8 unk_24[0x8];
    s32 unk_2c;
    s32 unk_30;
    s16 unk_34;
    u8 unk_36[0x22];
    s16 unk_58;
} Obj;
extern M2C_UNK data_02130da8;
s32 func_020cb9f8(s32 arg0, s32 arg1);
s32 func_020cba04(s32 arg0, s32 arg1, s32 arg2);
void func_020ccd00(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    u32 j;
    s32 r;

    r                            = func_020cba04(arg1, arg2, arg3);
    arg0->unk_00    = 1;
    arg0->unk_2c = arg1;
    arg0->unk_20 = r;
    arg0->unk_30 = func_020cb9f8(arg1, r);
    arg0->unk_08    = 0;
    arg0->unk_1a = 1;
    arg0->unk_0c  = 0x1E;
    arg0->unk_10 = 0;
    arg0->unk_14 = 1;
    arg0->unk_04    = (s16) ((Unk1 *) &data_02130da8)->unk_0a;
    for (i = 0; i < arg0->unk_58; i++) {
        ((s16 *) ((s8 *) (u8 *) arg0 + 0x5A))[i] = 0;
    }
    arg0->unk_58 = 0;
    arg0->unk_34 = 0;
    for (j = 0; j < 2; j++) {
        ((s32 *) ((s8 *) (u8 *) arg0 + 0x38))[j] = 0;
    }
}
