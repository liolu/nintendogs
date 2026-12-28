#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_0208da4c(M2C_UNK, M2C_UNK);

void func_020f2000(void) {
    func_0208da4c(((Obj *) data_0215bd70)->unk_1c, ((Obj *) data_0215bd70)->unk_20);
}
