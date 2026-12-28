/* compiler: 1.2/base */
/* func_0201390c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_020351a0(u8 *p);
extern void func_02027f08(u8 *p, int a, int b);
extern void func_ov002_0218a430(u8 *p);
extern int func_020352c0(u8 *p, int v);
extern int func_02027f40(u8 *p, int v);
extern int func_0200938c(u8 *p, int a, int b, int c, int d);
extern int func_020280f8(u8 *p);
extern void func_020091f8(u8 *p, int a, int b);

void func_02013910(u8 *param_1) {
    int iVar1;
    int iVar2;
    int r5;
    u32 uVar3;
    s64 prod;

    iVar1 = func_020351a0(param_1);
    if (iVar1 == 0) {
        r5 = 0;
    } else {
        *(s16 *) (param_1 + 256 + 18) = 0;
        func_02027f08(param_1, 2, 0);
        func_ov002_0218a430(param_1);
        r5 = 1;
    }
    if ((*(s16 *) (param_1 + 0x150) == 0x113) && (func_020352c0(param_1, 0x13) != 0) && (func_02027f40(param_1, 7) >> 9 < 5) &&
        (iVar2 = func_0200938c(param_1, 0x3e, 2, 0, 0), iVar2 != -1)) {
        uVar3                                                    = func_020280f8(param_1);
        prod                                                     = (s64) (s32) uVar3 * 0xe66 + 0x800;
        *(u32 *) (*(u8 **) (param_1 + iVar2 * 4 + 0x914) + 0x44) = (u32) (prod >> 12);
    }
    if (r5 == 0) {
        if (func_020352c0(param_1, 0x45) == 0) {
            return;
        }
    }
    func_020091f8(param_1, 0x3e, 2);
}
