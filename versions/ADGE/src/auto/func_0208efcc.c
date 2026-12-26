#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Obj;

extern M2C_UNK data_0215449c;

void func_0208efcc(void) {
    ((Obj *) &data_0215449c)->unk_24 = 0;
    ((Obj *) &data_0215449c)->unk_20 = 0;
}
