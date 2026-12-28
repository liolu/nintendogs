#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

void func_02064048(M2C_UNK);

void func_02063fb8(void) {
    func_02064048((s32) ((Obj *) &data_02153730)->unk_0a);
}
