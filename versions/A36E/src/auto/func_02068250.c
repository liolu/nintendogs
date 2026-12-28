#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

void func_02068280(M2C_UNK);

void func_02068250(void) {
    func_02068280((s32) ((Obj *) &data_0214d2d0)->unk_04);
}
