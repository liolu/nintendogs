#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_0208e334(M2C_UNK);

void func_020f2ddc(void) {
    func_0208e334(((Obj *) data_0215ec90)->unk_1c);
}
