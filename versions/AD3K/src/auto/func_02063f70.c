#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u16 unk_14;
} Obj;

void func_02064048(M2C_UNK);

void func_02063f70(void) {
    func_02064048((s32) ((Obj *) &data_02153730)->unk_14);
}
