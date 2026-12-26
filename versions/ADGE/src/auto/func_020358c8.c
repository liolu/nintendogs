/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    u16 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x64];
    s16 unk_f0;
    u8 unk_f2[0x4c];
    s16 unk_13e;
} Obj;

void func_02035c9c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_0214da84;

void func_020358c8(Obj *arg0) {
    s32 sp0;
    s16 temp_r0;
    s16 temp_r4;
    s32 var_r0;

    if (arg0->unk_88 != ((Unk1 *) data_0214da84)->unk_38) {
        return;
    }
    temp_r0 = arg0->unk_f0;
    if (((s32) temp_r0 >= 0xA) && ((s32) temp_r0 < 0x6F)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    sp0                           = 0;
    temp_r4                       = arg0->unk_13e;
    arg0->unk_13e = -1;
    if (arg0->unk_8b != 5) {
        func_02035c9c((s32) arg0, (s32) &sp0, 1, 0);
    }
    if (arg0->unk_13e == -1) {
        arg0->unk_13e = temp_r4;
    }
}
