#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x486c];
    s32 unk_4868;
} Obj;

void func_020fb7c4(void) {
    ((Obj *) data_0215ec98)->unk_4868 = 1;
}
