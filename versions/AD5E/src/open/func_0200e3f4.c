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
s32 func_02028114(M2C_UNK);
void func_02024e30(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020394f8(M2C_UNK);
M2C_UNK func_020350fc(M2C_UNK);
void func_0203e5ac(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_ov003_02196358(M2C_UNK);
s32 func_0203535c(M2C_UNK);
void func_0202fa5c(M2C_UNK);
void func_0200e3f4(Unk1 *arg0) {
    Obj *thing;
    s32 v;
    s32 ret;
    s16 sw;
    s8 b;

    v = (s32) (((s64) func_02028114((M2C_UNK) arg0) * 0x5D + 0x800) >> 12);
    func_02024e30((M2C_UNK) arg0, 0xB, -v);
    func_020394f8((M2C_UNK) arg0);
    thing = (Obj *) func_020350fc((M2C_UNK) arg0);
    if ((M2C_UNK) thing != 0) {
        func_0203e5ac((M2C_UNK) arg0, 2, 1);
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
        ret = func_ov003_02196358((M2C_UNK) arg0);
    } else {
        ret = 0;
    }
    if (ret != 0) {
        return;
    }
    if (func_0203535c((M2C_UNK) arg0) == 0) {
        return;
    }
    func_0202fa5c((M2C_UNK) arg0);
}
