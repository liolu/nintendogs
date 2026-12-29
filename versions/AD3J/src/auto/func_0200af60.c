/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_0214a39c;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    u8 unk_08[0x8];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    u8 unk_20[0x4];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Obj;

void func_020a1f08(M2C_UNK);

void func_0200af60(void) {
    func_020a1f08((s32) &data_0214a39c);
    func_020a1f08((s32) &data_0214a3a0);
    ((Obj *) &data_0214a394)->unk_00 = -1;
    ((Obj *) &data_0214a394)->unk_02 = 0;
    ((Obj *) &data_0214a394)->unk_04 = -1;
    ((Obj *) &data_0214a394)->unk_06 = -1;
    ((Obj *) &data_0214a394)->unk_10 = 0;
    ((Obj *) &data_0214a394)->unk_14 = 0;
    ((Obj *) &data_0214a394)->unk_18 = 0;
    ((Obj *) &data_0214a394)->unk_1c = 0;
    ((Obj *) &data_0214a394)->unk_24 = 0;
    ((Obj *) &data_0214a394)->unk_28 = 0;
    ((Obj *) &data_0214a394)->unk_2c = 0;
}
