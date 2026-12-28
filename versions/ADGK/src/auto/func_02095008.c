#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;

void func_02067ff8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02095008(s32 arg0) {
    func_02067ff8(((Obj *) data_0215c640)->unk_141c + 0x60, arg0, 0x54);
}
