#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x198];
    s32 unk_198;
} Obj;

extern void *data_02159fc4;

void func_020f12d8(void) {
    ((Obj *) data_02159fc4)->unk_198 = 1;
}
