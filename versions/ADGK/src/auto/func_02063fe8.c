#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;

void func_02064048(M2C_UNK);

void func_02063fe8(void) {
    func_02064048((s32) ((Obj *) &data_02153730)->unk_10);
}
