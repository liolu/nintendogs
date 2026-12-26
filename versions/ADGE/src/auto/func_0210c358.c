#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4868];
    s32 unk_4868;
} Obj;

void func_0210c358(void) {
    ((Obj *) data_02159e70)->unk_4868 = 1;
}
