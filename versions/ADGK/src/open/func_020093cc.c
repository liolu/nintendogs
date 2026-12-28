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
void func_0201ff10(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020348e8(M2C_UNK);
M2C_UNK func_020304ec(M2C_UNK);
void func_0203999c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_ov003_0219b19c(M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_0202ae4c(M2C_UNK);
void func_020093cc(Unk1 *arg0) {
    Obj *temp;
    s64 t;
    s64 m;
    s32 flag;
    s16 sw;
    s8 b;

    m = 0x5D;
    t = (s64) func_020231f4((M2C_UNK) arg0) * m;
    t += 0x800;
    func_0201ff10((M2C_UNK) arg0, 0xB, (s32) (t >> 12));
    func_020348e8((M2C_UNK) arg0);
    temp = (Obj *) func_020304ec((M2C_UNK) arg0);
    if ((M2C_UNK) temp != 0) {
        func_0203999c((M2C_UNK) arg0, 2, 1);
        sw = temp->unk_90;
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
        flag = func_ov003_0219b19c((M2C_UNK) arg0);
    } else {
        flag = 0;
    }
    if (flag != 0) {
        return;
    }
    if (func_0203074c((M2C_UNK) arg0) == 0) {
        return;
    }
    func_0202ae4c((M2C_UNK) arg0);
}
