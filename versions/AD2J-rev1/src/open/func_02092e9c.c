#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;
void func_0200b598(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *);
s32 *func_02003844(s32 arg0, s32 arg1);
void func_02092e9c(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 tmp[3];

    tmp[0] = 0;
    tmp[1] = 0x1000;
    tmp[2] = 0;
    func_0200b598(arg1, arg0->unk_1c + 0x30, (M2C_UNK) arg0 + 0x9C, arg2, tmp);
}
