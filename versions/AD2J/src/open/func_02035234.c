/* compiler: 1.2/base */
/* func_0202bc24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern u32 data_02138f43;
extern void func_0209924c(void *a, void *b, void *c);
extern s32 func_02013804(void *a, void *b);

void func_02035234(u8 *param_1) {
    T12 local;
    s32 bVar1;
    s16 sVar2;

    local = *(T12 *) (param_1 + 0x3a8);
    func_0209924c(&local, param_1 + 0x2a0, &local);
    bVar1 = func_02013804(&local, param_1 + 0x18c);
    sVar2 = bVar1 ? 0 : 1;
    switch (*(s8 *) ((u8 *) &data_02138f43 + *(s16 *) (param_1 + 0x150) * 8)) {
        case 0:
            *(s16 *) (param_1 + 0xe8) = sVar2 + 0x40b;
            *(u16 *) (param_1 + 0xfa) = 0;
            return;
        case 1:
        case 2:
        case 3:
            goto common;
        default:
            goto dflt;
    }
common:
    *(s16 *) (param_1 + 0xe8) = sVar2 + 0x40d;
    *(u16 *) (param_1 + 0xfa) = 0;
    return;
dflt:
    *(s16 *) (param_1 + 0xe8) = 0x40a;
    *(u16 *) (param_1 + 0xfa) = 0;
}
