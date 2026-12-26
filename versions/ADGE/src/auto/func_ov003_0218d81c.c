/* compiler: 1.2/base */
/* func_ov003_0218f77c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u32 data_0215a064;
extern u32 data_0214da80;
extern u32 data_0215a04c;
extern int func_020361ac(int p);
extern void func_02039128(int p);
extern void func_02114658(u32 a, void *b, void *c);
extern void func_02037130(int p, int a);
extern int func_020abb3c(int p);
extern void func_0203e5e8(int p, int a);
extern void func_02035fd8(int p);

void func_ov003_0218d81c(int param_1) {
    int iVar4;
    int bVar1;

    iVar4 = func_020361ac(param_1);
    if (iVar4 != 0) {
        func_02039128(param_1);
        *(T3 *) (param_1 + 0x278) = *(T3 *) (*(u8 **) ((u8 *) *(u32 *) &data_0215a064 + 0x1c) + 0x30);
        func_02114658(data_0214da80, (void *) (param_1 + 0x3b4), (void *) (param_1 + 0x2e8));
        *(u32 *) (param_1 + 0x3b8) = *(u32 *) (param_1 + 0x3b8) + 0x4000;
        func_02037130(param_1, 0x300);
    }
    *(u32 *) (param_1 + 0x260) = 0;
    *(u32 *) (param_1 + 0x264) = 0;
    *(u32 *) (param_1 + 0x268) = 0;
    *(u32 *) (param_1 + 0x488) = *(u32 *) (param_1 + 0x488) + 1;
    if (*(u16 *) *(u32 *) &data_0215a04c == 0x8003) {
        return;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        return;
    }
    if (iVar4 != 0) {
        if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && func_020abb3c(iVar4) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            return;
        }
    }
    func_0203e5e8(param_1, 0x5d);
    func_02035fd8(param_1);
}
