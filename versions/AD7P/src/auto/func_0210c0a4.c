#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x486c];
    s32 unk_4868;
} Obj;

void func_0210c0a4(void) {
    ((Obj *) data_0215bd78)->unk_4868 = 1;
}
