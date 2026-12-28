#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_020c8a88(M2C_UNK, M2C_UNK);

void func_0211abf8(void) {
    func_020c8a88(((Obj *) data_0215a07c)->unk_1c, ((Obj *) data_0215a07c)->unk_20);
}
