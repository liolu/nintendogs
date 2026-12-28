#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d1c];
    s32 unk_1d1c;
} Obj;

void func_020e4dec(M2C_UNK);

void func_020f50d4(void) {
    ((Obj *) data_0215b8b4)->unk_1d1c = 0x11;
    func_020e4dec(1);
}
