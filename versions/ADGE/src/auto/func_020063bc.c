/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u8 unk_16[0x2];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;

extern M2C_UNK data_0214d5fc;

void func_020063bc(void) {
    ((Obj *) &data_0214d5fc)->unk_00    = 0;
    ((Obj *) &data_0214d5fc)->unk_02    = 0;
    ((Obj *) &data_0214d5fc)->unk_04    = 0;
    ((Obj *) &data_0214d5fc)->unk_06    = 0;
    ((Obj *) &data_0214d5fc)->unk_08    = 0;
    ((Obj *) &data_0214d5fc)->unk_0a  = 0;
    ((Obj *) &data_0214d5fc)->unk_0c  = 0;
    ((Obj *) &data_0214d5fc)->unk_0e  = 0x14;
    ((Obj *) &data_0214d5fc)->unk_10 = 8;
    ((Obj *) &data_0214d5fc)->unk_12 = 0;
    ((Obj *) &data_0214d5fc)->unk_14 = 0;
    ((Obj *) &data_0214d5fc)->unk_18 = 0;
    ((Obj *) &data_0214d5fc)->unk_1c = 0;
    ((Obj *) &data_0214d5fc)->unk_20 = 0;
    ((Obj *) &data_0214d5fc)->unk_24 = 0;
}
