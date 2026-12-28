#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_020c8aa0(M2C_UNK);

void func_020fc4e8(void) {
    func_020c8aa0(((Obj *) data_02159f00)->unk_1c);
}
