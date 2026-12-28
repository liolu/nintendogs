#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_0208db10(M2C_UNK);

void func_020f1d34(void) {
    func_0208db10(((Obj *) data_0215be40)->unk_1c);
}
