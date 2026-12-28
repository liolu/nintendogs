#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_ov003_0218940c(void *a, s32 b, s32 c, s32 d);

void func_ov003_021893e4(Obj *arg0) {
    s32 flag;

    if (arg0->unk_fc > 0x3C) {
        flag = 1;
    } else {
        flag = 0;
    }
    func_ov003_0218940c(arg0, 0, 0x1FF, flag);
}
