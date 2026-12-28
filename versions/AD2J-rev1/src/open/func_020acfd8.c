#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0xc];
    s32 unk_34;
    s16 unk_38;
} Obj;
#pragma opt_strength_reduction off
s32 func_020b9144(s32, u16);
void func_020b8b0c(s32, u16, s32);
void func_020a35a4(s32, s32);
void *func_02003844(s32 arg0, s32 arg1);
void func_020d9c6c(s32 arg0);
void func_020d9480(void *arg0);
void func_020d9b40(void);
void func_020da4c4(void);
#pragma opt_strength_reduction off
void func_020acfd8(Obj *arg0) {
    u32 i;

    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1c = 0;
    arg0->unk_20 = 0;
    arg0->unk_24 = 0;
    arg0->unk_34 = 0;
    arg0->unk_38 = -1;
    for (i = 0; i < 3; i++) {
        M2C_FIELD((M2C_UNK) arg0, s32 *, 0x28 + i * 4) = -1;
    }
}
