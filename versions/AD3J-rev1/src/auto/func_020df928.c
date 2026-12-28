#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_020c349c(M2C_UNK, M2C_UNK);

void func_020df928(void) {
    func_020c349c(((Obj *) data_02154ca8)->unk_1c, ((Obj *) data_02154ca8)->unk_20);
}
