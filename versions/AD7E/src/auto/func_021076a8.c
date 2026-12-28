#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_020b45ec(M2C_UNK);

void func_021076a8(void) {
    func_020b45ec(((Obj *) data_0215ba7c)->unk_1c);
}
