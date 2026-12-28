#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_020c8a88(M2C_UNK, M2C_UNK);

void func_020fc4c8(void) {
    func_020c8a88(((Obj *) data_02159f00)->unk_1c, ((Obj *) data_02159f00)->unk_20);
}
