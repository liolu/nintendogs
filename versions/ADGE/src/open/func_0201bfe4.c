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

extern void *data_02139a24[];
s32 func_02028114(s32 arg0);
s32 func_02024e30(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02024d30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02026fd0(s32 arg0);
void func_0201d1e0(s32 arg0);
void func_02035978(s32 arg0, s32 arg1);
s32 func_020350fc(s32 arg0);
void func_0203e5ac(s32 arg0, s32 arg1, s32 arg2);
s32 func_ov003_02196338(s32 arg0);
s32 func_0203535c(s32 arg0);
void func_0203e5e8(s32 arg0, s32 arg1);

void func_0201bfe4(Unk1 *arg0) {
    Obj *r;
    s32 res;

    if (func_02024e30((s32) arg0, 0x18, (s32) (((s64) func_02028114((s32) arg0) * 0x55 + 0x800) >> 12)) == 0) {
        func_02024d30((s32) arg0, 0x18, 0x25, (s32) (((s64) func_02028114((s32) arg0) * 0x7E + 0x800) >> 12));
    }
    if (func_02026fd0((s32) arg0) != 0) {
        ((void (*)(s32)) data_02139a24[2])((s32) arg0);
    }
    func_0201d1e0((s32) arg0);
    func_02035978((s32) arg0, 1);
    r = (Obj *) func_020350fc((s32) arg0);
    if ((s32) r != 0) {
        func_0203e5ac((s32) arg0, 2, 1);
        switch (r->unk_90) {
            case 4:
                if (arg0->unk_8b != 5 && arg0->unk_8b != 4) {
                    arg0->unk_948 = 1;
                }
                break;
            case 7:
                if (arg0->unk_8b != 5 && arg0->unk_8b != 4) {
                    arg0->unk_948 = 8;
                }
                break;
        }
        res = func_ov003_02196338((s32) arg0);
    } else {
        res = 0;
    }
    if (res != 0) {
        return;
    }
    if (func_0203535c((s32) arg0) == 0) {
        return;
    }
    func_0203e5e8((s32) arg0, 9);
}
