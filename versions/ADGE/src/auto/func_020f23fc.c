#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x19c];
    s32 unk_19c;
} Obj;

extern void *data_02159fc4;

void func_020f23fc(void) {
    ((Obj *) data_02159fc4)->unk_19c = 1;
}
