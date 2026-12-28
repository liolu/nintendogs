#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_0208e31c(M2C_UNK, M2C_UNK);

void func_020f2dbc(void) {
    func_0208e31c(((Obj *) data_0215ec90)->unk_1c, ((Obj *) data_0215ec90)->unk_20);
}
