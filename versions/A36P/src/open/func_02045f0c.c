#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;
s32 func_0203567c(s32);
M2C_UNK func_020460c4(s32, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_0208f3fc(void *);
s32 func_0208f43c(s32, s32);
void func_02045f0c(Obj *arg0) {
    arg0->unk_12e = 0x8000;
    func_020460c4((s32) arg0, 1, 0xD, (s32) arg0 + 0x330, func_0203567c((s32) arg0), 0x2E7);
}
