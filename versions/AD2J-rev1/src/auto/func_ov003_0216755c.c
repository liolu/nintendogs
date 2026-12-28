/* compiler: 1.2/base */
/* func_ov004_0216b974 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_020351a0(int);
extern int func_0202f8b8(int);
extern void func_0202761c(int, void *);
extern void func_02038edc(int);
extern void func_02036fbc(int, int);
extern int func_ov003_02167a14(int, int);
extern void func_0203e2b8(int, int);

typedef struct {
    u32 a, b, c;
} Triple;

void func_ov003_0216755c(int param_1) {
    int iVar1;
    int iVar2;

    iVar1 = func_020351a0(param_1);
    iVar2 = func_0202f8b8(param_1);
    if (iVar2 != 0) {
        func_0202761c(iVar2, (u8 *) param_1 + 0x26c);
        *(Triple *) ((u8 *) param_1 + 0x3d8) = *(Triple *) ((u8 *) param_1 + 0x26c);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x300);
    }
    iVar2 = func_ov003_02167a14(param_1, iVar2);
    if (iVar2 == 0) {
        if (iVar1 != 0) {
            func_0203e2b8(param_1, 0x4a1);
        }
    }
}
