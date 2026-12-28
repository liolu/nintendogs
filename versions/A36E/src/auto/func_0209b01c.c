/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_021535e4;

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

void func_020705a8(M2C_UNK);

void func_0209b01c(void) {
    func_020705a8((s32) &data_021535e4);
    func_020705a8((s32) &data_021535e8);
    ((Obj *) &data_021535dc)->unk_00 = -1;
    ((Obj *) &data_021535dc)->unk_02 = 0;
    ((Obj *) &data_021535dc)->unk_04 = -1;
    ((Obj *) &data_021535dc)->unk_06 = -1;
    ((Obj *) &data_021535dc)->unk_10 = 0;
    ((Obj *) &data_021535dc)->unk_14 = 0;
    ((Obj *) &data_021535dc)->unk_18 = 0;
    ((Obj *) &data_021535dc)->unk_1c = 0;
    ((Obj *) &data_021535dc)->unk_24 = 0;
    ((Obj *) &data_021535dc)->unk_28 = 0;
    ((Obj *) &data_021535dc)->unk_2c = 0;
}
