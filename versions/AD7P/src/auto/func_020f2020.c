#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_0208da64(M2C_UNK);

void func_020f2020(void) {
    func_0208da64(((Obj *) data_0215bd70)->unk_1c);
}
