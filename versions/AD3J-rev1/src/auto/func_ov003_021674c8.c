/* compiler: 1.2/base */
/* func_ov004_0216b8e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0202f8b8(int);
extern void func_0202761c(int, void *);
extern void func_02038edc(int);
extern void func_02036fbc(int, int);
extern int func_ov003_02167a14(int, int);
extern void func_0203e2b8(int, int);

typedef struct {
    u32 a, b, c;
} Triple;

void func_ov003_021674c8(int param_1) {
    u16 uVar1;
    int iVar2;
    int flag;

    uVar1 = *(u16 *) ((u8 *) param_1 + 0x10a);
    flag  = uVar1 > 60;
    iVar2 = func_0202f8b8(param_1);
    if (iVar2 != 0) {
        func_0202761c(iVar2, (u8 *) param_1 + 0x26c);
        *(Triple *) ((u8 *) param_1 + 0x3d8) = *(Triple *) ((u8 *) param_1 + 0x26c);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x300);
    }
    iVar2 = func_ov003_02167a14(param_1, iVar2);
    if (iVar2 == 0) {
        if (flag) {
            func_0203e2b8(param_1, 0x4a3);
        }
    }
}
