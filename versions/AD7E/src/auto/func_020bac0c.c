#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;

void func_0206cf98(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020bac0c(s32 arg0) {
    func_0206cf98(((Obj *) data_0215b838)->unk_141c + 0x60, arg0, 0x54);
}
