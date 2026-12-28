/* compiler: 1.2/base */
/* func_02046b1c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;
extern s32 func_020360a0(u8 *p);
extern void func_02038ef8(u8 *p);
extern void func_0202761c(s32 a, u8 *b);
extern void func_02036fbc(u8 *p, u32 a);
extern u32 func_02044358(void);
extern void func_0202f960(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);

void func_020463f0(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;
    s32 iVar3;
    u32 *g;
    s32 v;

    iVar1 = func_020360a0(param_1);
    if (iVar1 != 0) {
        func_02038ef8(param_1);
        func_0202761c(iVar1, param_1 + 0x278);
        func_02036fbc(param_1, 0x300);
    }
    if (*(u16 *) (param_1 + 0x10a) <= 40) {
        return;
    }
    iVar1 = func_020360a0(param_1);
    uVar2 = func_02044358();
    if ((uVar2 & 0x20) == 0) {
        func_0202f960(param_1);
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    g     = *(u32 **) &data_0214b484;
    iVar3 = *(s32 *) g * 0x10dcd + 1;
    *g    = iVar3;
    v     = (u16) (((u32) iVar3 << 16) >> 31);
    switch (v) {
        case 0:
            func_0203e2b8(param_1, 0x2cd);
            return;
        case 1:
            func_0203e2b8(param_1, 0x2ce);
            return;
    }
}
