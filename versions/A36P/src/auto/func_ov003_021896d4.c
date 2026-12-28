#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;

void func_ov003_02189740(void *arg0, s32 arg1);

void func_ov003_021896d4(Obj *arg0) {
    arg0->unk_12e = 0xE000;
    func_ov003_02189740(arg0, 5);
}
