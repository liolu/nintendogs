#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
} Obj;

extern void *data_02159fc4;

void func_020f27c4(void) {
    ((Obj *) data_02159fc4)->unk_54 = 0;
}
