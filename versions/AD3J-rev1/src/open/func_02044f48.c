/* compiler: 1.2/base */
/* func_02045674 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct Tri {
    u32 a;
    u32 b;
    u32 c;
} Tri;

extern s32 func_020360a0(u8 *p);
extern void func_02038ef8(u8 *p);
extern void func_0202761c(s32 a, u32 *b);
extern void func_02036fbc(u8 *p, s32 v);
extern u32 func_020280ec(u8 *p);
extern void func_02025034(u8 *p, s32 a, s32 b, u32 c);
extern s32 func_02035294(u8 *p, s32 a);
extern void func_0202f8a4(u8 *p);

void func_02044f48(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;

    iVar1 = func_020360a0(param_1);
    if (iVar1 != 0) {
        func_02038ef8(param_1);
        func_0202761c(iVar1, (u32 *) (param_1 + 0x278));
        *(Tri *) (param_1 + 0x3d8) = *(Tri *) (param_1 + 0x278);
        func_02036fbc(param_1, 0x300);
    }
    uVar2 = func_020280ec(param_1);
    func_02025034(param_1, 5, 0x11, (u32) (((s64) (s32) uVar2 * -630 + 0x800) >> 12));
    iVar1 = func_02035294(param_1, 0x1a);
    if (iVar1 != 0) {
        func_0202f8a4(param_1);
    }
}
