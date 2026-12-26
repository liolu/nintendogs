#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
} Obj;

extern M2C_UNK data_0214d5fc;

void func_02006338(s32 arg0, s32 arg1, s32 arg2) {
    ((Obj *) &data_0214d5fc)->unk_0c  = (s16) arg0;
    ((Obj *) &data_0214d5fc)->unk_0e  = (s16) arg1;
    ((Obj *) &data_0214d5fc)->unk_10 = (s16) arg2;
}
