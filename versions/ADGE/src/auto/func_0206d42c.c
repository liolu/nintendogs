#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

extern M2C_UNK data_0214f550;

void func_0206d42c(s32 arg0) {
    ((Obj *) &data_0214f550)->unk_20 = arg0;
}
