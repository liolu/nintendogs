#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x5e];
    s16 unk_ea;
    u8 unk_ec[0x1b4];
    s32 unk_2a0;
    s32 unk_2a4;
    s32 unk_2a8;
} Obj;

s64 func_020d5068(void);
void func_020412ec(s32, s64);
void func_02041a2c(s32);
extern s32 *data_0214da84;

void func_02040ea8(Obj *arg0) {
    s64 v;
    s32 *seed;
    s32 r;
    s32 var_r1;
    s16 a;

#define FX_Mul(x, y) ((s32) (((s64) x * (y) + 0x800) >> 12))

    v = func_020d5068();
    func_020412ec((s32) arg0, v);

    seed                          = data_0214da84;
    r                             = *seed * 0x10DCD + 1;
    *seed                         = r;
    a                             = (s16) (u16) (r & 0xFFF);
    arg0->unk_2a0 = FX_Mul(a, 0x14000) - 0xA000;
    arg0->unk_2a4 = 0;

    seed                          = data_0214da84;
    r                             = *seed * 0x10DCD + 1;
    *seed                         = r;
    a                             = (s16) (u16) (r & 0xFFF);
    arg0->unk_2a8 = FX_Mul(a, 0x14000) - 0xA000;

    func_02041a2c((s32) arg0);

    switch (arg0->unk_8b) {
        case 0:
        case 1:
        case 2:
        case 3:
            arg0->unk_ea = 0x257;
            break;
        case 4:
            arg0->unk_ea = arg0->unk_88 + 4;
            break;
        case 5:
            seed                         = data_0214da84;
            r                            = *seed * 0x10DCD + 1;
            *seed                        = r;
            var_r1                       = arg0->unk_88;
            arg0->unk_ea = (var_r1 << 1) + 7 + (u16) (((u32) r << 16) >> 31);
            break;
    }
}
