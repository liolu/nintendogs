#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_020b45d4(M2C_UNK, M2C_UNK);

void func_02107688(void) {
    func_020b45d4(((Obj *) data_0215ba7c)->unk_1c, ((Obj *) data_0215ba7c)->unk_20);
}
