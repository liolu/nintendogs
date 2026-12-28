/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02159150;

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

void func_02070b48(M2C_UNK);

void func_0209dc18(void) {
    func_02070b48((s32) &data_02159150);
    func_02070b48((s32) &data_02159154);
    ((Obj *) &data_02159148)->unk_00 = -1;
    ((Obj *) &data_02159148)->unk_02 = 0;
    ((Obj *) &data_02159148)->unk_04 = -1;
    ((Obj *) &data_02159148)->unk_06 = -1;
    ((Obj *) &data_02159148)->unk_10 = 0;
    ((Obj *) &data_02159148)->unk_14 = 0;
    ((Obj *) &data_02159148)->unk_18 = 0;
    ((Obj *) &data_02159148)->unk_1c = 0;
    ((Obj *) &data_02159148)->unk_24 = 0;
    ((Obj *) &data_02159148)->unk_28 = 0;
    ((Obj *) &data_02159148)->unk_2c = 0;
}
