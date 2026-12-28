/* compiler: 1.2/base */
/* func_02071ce8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02151af4;

typedef struct {
    u32 a;
    u32 b;
} T8;

s32 func_020c688c(u8 *p, u8 *s);
void func_020c6ab8(u8 *p);
s32 func_020c67b8(u8 *p, T8 v);
s32 func_020a2e30(u8 *p, u32 a, u32 b);

void func_020a304c(u8 *param_1, u8 *param_2, u32 param_3, u32 param_4) {
    s32 iVar2;

    *(u32 *) (param_1 + 0x88) = 0;
    *(u32 *) (param_1 + 0x80) = 0;
    *(u32 *) (param_1 + 0x84) = 0;
    if (func_020c688c(param_1 + 120, param_2) == 0) {
        return;
    }
    func_020c6ab8(param_1 + 52);
    iVar2 = func_020c67b8(param_1 + 52, *(T8 *) (param_1 + 120));
    if (iVar2 == 0) {
        return;
    }
    *(u32 *) (param_1 + 0x30) = 1;
    iVar2                     = func_020a2e30(param_1, param_3, param_4);
    if (iVar2 != 0) {
        *(u8 **) &data_02151af4 = param_1;
    }
}
