/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x62];
    s16 unk_84;
    s16 unk_86;
    u8 unk_88[0x24];
    s32 unk_ac;
    u8 unk_b0[0x48];
    s32 unk_f8;
    u8 unk_fc[0x24];
    s32 unk_120;
    u8 unk_124[0x4];
    s32 unk_128;
    u8 unk_12c[0xc4];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x18];
    s32 unk_214;
} Obj;

s32 func_020038a8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02066f88(void *);                      /* extern */
M2C_UNK func_020a7470(void *);                      /* extern */
M2C_UNK func_020a7924(void *, M2C_UNK);             /* extern */
extern M2C_UNK func_020fc120;
extern M2C_UNK func_020fd1d4;
extern M2C_UNK func_020fd314;

void func_020fc48c(Obj *arg0, M2C_UNK arg1) {
    func_020a7924(arg0, 1);
    arg0->unk_1f4 = &func_020fd1d4;
    arg0->unk_1f8 = &func_020fc120;
    arg0->unk_1f0 = &func_020fd314;
    arg0->unk_214      = func_020038a8(arg1, 2);
    arg0->unk_ac       = 0x6A4;
    func_020a7470(arg0);
    func_02066f88((u8 *) arg0 + 0xC8);
    arg0->unk_f8  = 0xE6A;
    arg0->unk_120 = 0xE6A;
    arg0->unk_128 = 0xE6A;
    arg0->unk_20  = (u16) (arg0->unk_20 | 8);
    arg0->unk_84  = 0;
    arg0->unk_86  = 0;
}
