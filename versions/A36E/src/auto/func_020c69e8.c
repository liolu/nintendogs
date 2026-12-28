/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_020034f0(s32, M2C_UNK);                    /* extern */
void *func_02003850(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 func_02081244(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK func_020c6b64;

void func_020c69e8(s32 arg0) {
    s32 var_r4;
    u16 temp_r0_2;
    u16 temp_r1;
    Obj *temp_r0;

    temp_r1 = *data_021538c0;
    if ((temp_r1 == 8) || (temp_r1 == 0x10)) {
        var_r4 = func_020034f0(arg0, 0x4B000);
    } else {
        var_r4 = func_020034f0(arg0, 0xB000);
    }
    temp_r0                                     = (Obj *) func_02003850(var_r4, 0x10, 4);
    data_0215492c                               = (s32 *) temp_r0;
    temp_r0->unk_04                             = arg0;
    ((Unk1 *) ((void *) data_0215492c))->unk_08 = var_r4;
    temp_r0_2                                   = *data_021538c0;
    if ((temp_r0_2 == 8) || (temp_r0_2 == 0x10)) {
        ((Unk1 *) ((void *) data_0215492c))->unk_00 = func_02081244(&func_020c6b64, 0x40, 0x320, 0xD, 0xE, 0x3D);
        return;
    }
    ((Unk1 *) ((void *) data_0215492c))->unk_00 = func_02081244(&func_020c6b64, 0x14, 0x3C, 0x1E, 0x1F, 0x3D);
}
