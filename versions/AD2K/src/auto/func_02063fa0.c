#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;

void func_02064048(M2C_UNK);

void func_02063fa0(void) {
    func_02064048((s32) ((Obj *) &data_02153730)->unk_0c);
}
