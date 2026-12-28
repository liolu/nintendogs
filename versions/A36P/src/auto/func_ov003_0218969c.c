#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;

void func_ov003_02189740(void *, s32);

void func_ov003_0218969c(Obj *arg0) {
    arg0->unk_12e = 0xA000;
    func_ov003_02189740(arg0, 7);
}
