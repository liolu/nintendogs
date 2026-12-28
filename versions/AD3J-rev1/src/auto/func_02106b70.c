#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020c349c(M2C_UNK, M2C_UNK);

void func_02106b70(s32 arg0) {
    func_020c349c(((Obj *) data_02156080)->unk_28, arg0);
}
