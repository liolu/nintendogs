#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14dc];
    s32 unk_14dc;
} Obj;

void func_0206cfc4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02092fc4(s32 arg0) {
    func_0206cfc4(((Obj *) data_02158e98)->unk_14dc + 4, arg0, 0x4E38);
}
