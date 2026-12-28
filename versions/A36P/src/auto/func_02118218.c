#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d1c];
    s32 unk_1d1c;
} Obj;

void func_02108380(M2C_UNK);

void func_02118218(void) {
    ((Obj *) data_0215be48)->unk_1d1c = 0x11;
    func_02108380(1);
}
