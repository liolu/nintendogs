#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14dc];
    s32 unk_14dc;
} Obj;

void func_0206cf98(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020b9cf4(s32 arg0) {
    func_0206cf98(((Obj *) data_0215b838)->unk_14dc + 4, arg0, 0x4E38);
}
