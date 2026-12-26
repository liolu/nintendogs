/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"
#include "globals.h"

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

void func_02070efc(M2C_UNK);

extern M2C_UNK data_02154300;
extern M2C_UNK data_0215430c;

void func_0208c130(void) {
    func_02070efc((s32) &data_02154308);
    func_02070efc((s32) &data_0215430c);
    ((Obj *) &data_02154300)->unk_00    = -1;
    ((Obj *) &data_02154300)->unk_02    = 0;
    ((Obj *) &data_02154300)->unk_04    = -1;
    ((Obj *) &data_02154300)->unk_06    = -1;
    ((Obj *) &data_02154300)->unk_10 = 0;
    ((Obj *) &data_02154300)->unk_14 = 0;
    ((Obj *) &data_02154300)->unk_18 = 0;
    ((Obj *) &data_02154300)->unk_1c = 0;
    ((Obj *) &data_02154300)->unk_24 = 0;
    ((Obj *) &data_02154300)->unk_28 = 0;
    ((Obj *) &data_02154300)->unk_2c = 0;
}
