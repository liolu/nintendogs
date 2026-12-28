#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Obj;

void func_02064048(M2C_UNK);

void func_02063f88(void) {
    func_02064048((s32) ((Obj *) &data_02153730)->unk_12);
}
