#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;

void func_02068280(M2C_UNK);

void func_020681d8(void) {
    func_02068280((s32) ((Obj *) &data_0214d2d0)->unk_0c);
}
