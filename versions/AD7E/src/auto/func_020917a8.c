#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020b411c(M2C_UNK);

void func_020917a8(void) {
    func_020b411c(((Obj *) data_021577c0)->unk_28);
}
