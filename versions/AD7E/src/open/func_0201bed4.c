#include "m2c.h"

#include "globals.h"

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
s32 func_02028194(M2C_UNK);
M2C_UNK func_02024eb0(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02024db0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02027050(M2C_UNK);
void func_0201d260(M2C_UNK);
void func_02035d08(M2C_UNK, M2C_UNK);
M2C_UNK func_0203548c(M2C_UNK);
void func_0203e93c(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_ov003_021980f8(M2C_UNK);
M2C_UNK func_020356ec(M2C_UNK);
void func_0203e978(M2C_UNK, M2C_UNK);

void func_0201bed4(Unk1 *arg0) {
    Obj *r;
    s32 res;

    if (func_02024eb0((s32) arg0, 0x18, -(s32) (((s64) func_02028194((s32) arg0) * 0x55 + 0x800) >> 12)) == 0) {
        func_02024db0((s32) arg0, 0x18, 0x25, -(s32) (((s64) func_02028194((s32) arg0) * 0x7E + 0x800) >> 12));
    }
    if (func_02027050((s32) arg0) != 0) {
        M2C_FIELD(&data_0213bb64, M2C_UNK(**)(s32), 0xC)((s32) arg0);
    }
    func_0201d260((s32) arg0);
    func_02035d08((s32) arg0, 1);
    r = (Obj *) func_0203548c((s32) arg0);
    if ((s32) r != 0) {
        func_0203e93c((s32) arg0, 2, 1);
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
        res = func_ov003_021980f8((s32) arg0);
    } else {
        res = 0;
    }
    if (res != 0) {
        return;
    }
    if (func_020356ec((s32) arg0) == 0) {
        return;
    }
    func_0203e978((s32) arg0, 0xA);
}
