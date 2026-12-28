#include "m2c.h"

typedef struct {
    u8 unk_00[0x2d];
    u8 unk_2d;
    u8 unk_2e[0xe];
    u8 unk_3c;
} Obj;
extern s32 func_020941bc(s32, s32);
M2C_UNK _u32_div_f(M2C_UNK, M2C_UNK);
void *func_020ad2f4(void *arg0, void *arg1);
s32 func_020a1bf8(void **arg0, s32 arg1, s16 *arg2) {
    Obj *p;

    p = (Obj *) (*arg0);
    if (p == NULL) {
        return 0;
    }
    if (p->unk_2d == 0) {
        *arg2 = -1;
        return 1;
    }
    *arg2 = func_020941bc(p->unk_3c, arg1);
    return 1;
}
