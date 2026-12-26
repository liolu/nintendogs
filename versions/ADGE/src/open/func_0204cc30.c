#include "m2c.h"

typedef struct {
    u8 unk_00[0xa1];
    s8 unk_a1;
    u8 unk_a2[0x4c];
    s16 unk_ee;
    u8 unk_f0[0xc];
    u16 unk_fc;
    u8 unk_fe[0x54];
    s16 unk_152;
    u8 unk_154[0x314];
    s32 unk_468;
} Obj;
void func_0203e5e8(M2C_UNK, M2C_UNK);
extern u32 *data_0214da84;
s32 func_0204cc30(Obj *arg0) {
    u32 *seed;
    u32 r;
    u16 sel;

    if (arg0->unk_fc > 0xA && arg0->unk_fc < 0x1E && arg0->unk_152 >= 0x14 &&
        arg0->unk_152 <= 0x16 &&
        (arg0->unk_ee < 0x25E || arg0->unk_ee > 0x25F)) {
        seed  = data_0214da84;
        r     = *seed * 0x10DCD + 1;
        *seed = r;
        sel   = (u16) (((u16) r * 120u) >> 16);
        if (sel == 0) {
            func_0203e5e8((s32) arg0, 0x25E);
            return 1;
        }
    }
    if (arg0->unk_fc > 0x64 && arg0->unk_152 >= 0x14 &&
        arg0->unk_152 <= 0x16 && arg0->unk_a1 >= 1 && arg0->unk_a1 <= 2 &&
        arg0->unk_468 >= 3 && arg0->unk_468 <= 4) {
        seed  = data_0214da84;
        r     = *seed * 0x10DCD + 1;
        *seed = r;
        sel   = (u16) (((u16) r * 6u) >> 16);
        if (sel == 0) {
            func_0203e5e8((s32) arg0, 0x25F);
            return 1;
        }
    }
    arg0->unk_468 = arg0->unk_a1;
    return 0;
}
