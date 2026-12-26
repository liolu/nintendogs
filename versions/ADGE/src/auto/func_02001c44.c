#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

extern M2C_UNK data_0214cce0;

void func_02001c44(s32 arg0) {
    ((Obj *) &data_0214cce0)->unk_0c = arg0;
}
