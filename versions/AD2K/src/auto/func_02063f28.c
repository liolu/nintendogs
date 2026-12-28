#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

void func_02064048(M2C_UNK);

void func_02063f28(void) {
    func_02064048((s32) ((Obj *) &data_02153730)->unk_06);
}
