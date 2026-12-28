#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;
s32 func_0203527c(s32);
M2C_UNK func_02045c90(s32, M2C_UNK, M2C_UNK, s32, s32, s32);
void func_0208cb14(void *);
s32 func_0208cb54(s32, s32);
void func_02045ad8(Obj *arg0) {
    arg0->unk_12e = 0x8000;
    func_02045c90((s32) arg0, 1, 0xD, (s32) arg0 + 0x330, func_0203527c((s32) arg0), 0x2E7);
}
