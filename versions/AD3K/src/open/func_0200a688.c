#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x8bc];
    s32 unk_948;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

s32 func_020231f4(M2C_UNK);
void func_0201ffe8(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203074c(M2C_UNK);
s32 func_020315e0(M2C_UNK);
M2C_UNK func_02022724(void *, s32);
M2C_UNK func_020304ec(M2C_UNK);
void func_0203999c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_ov003_0219b19c(M2C_UNK);
void func_020348cc(M2C_UNK);

void func_0200a688(Unk1 *arg0) {
    Obj *thing;
    s32 x;
    s32 v;
    s32 ret;
    s32 r4;
    s16 sw;
    s8 b;

    x = func_020231f4((M2C_UNK) arg0);
    v = (s32) (((s64) x * 0x1EB + 0x800) >> 12);
    func_0201ffe8((M2C_UNK) arg0, 1, v);
    r4    = func_0203074c((M2C_UNK) arg0);
    thing = (Obj *) func_020315e0((M2C_UNK) arg0);
    if ((M2C_UNK) thing != 0) {
        func_02022724((void *) (M2C_UNK) thing, (M2C_UNK) arg0 + 0x3B4);
    }
    thing = (Obj *) func_020304ec((M2C_UNK) arg0);
    if ((M2C_UNK) thing != 0) {
        func_0203999c((M2C_UNK) arg0, 2, 1);
        sw = thing->unk_90;
        switch (sw) {
            case 4:
                b = arg0->unk_8b;
                if (b != 5) {
                    if (b != 4) {
                        arg0->unk_948 = 1;
                    }
                }
                break;
            case 7:
                b = arg0->unk_8b;
                if (b != 5) {
                    if (b != 4) {
                        arg0->unk_948 = 8;
                    }
                }
                break;
        }
        ret = func_ov003_0219b19c((M2C_UNK) arg0);
    } else {
        ret = 0;
    }
    if (ret != 0) {
        return;
    }
    if (r4 != 0) {
        func_020348cc((M2C_UNK) arg0);
    }
}
