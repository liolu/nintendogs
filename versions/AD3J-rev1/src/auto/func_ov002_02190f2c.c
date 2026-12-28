/* compiler: 1.2/base */
/* func_ov003_021952fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern void func_02026300(int p);
extern int func_02035268(int p, int a);
extern void func_020266a0(int p);
extern void func_02026104(int p);
extern int func_02035ff4(int p);
extern int func_0210beb4(int p);
extern void func_02036fbc(int p, u32 a);
extern int func_020351a0(int p);
extern void func_ov002_02193b94(int p, int a);

void func_ov002_02190f2c(int param_1) {
    int iVar2;
    int bVar1;
    u32 uVar6;

    if (*(s8 *) (param_1 + 0xb9) == 0) {
        func_02026300(param_1);
        uVar6 = 0x100;
    } else {
        iVar2 = func_02035268(param_1, 19);
        if (iVar2 != 0) {
            func_02026104(param_1);
            uVar6 = 0x112;
        } else {
            func_020266a0(param_1);
            uVar6 = 0x100;
        }
    }
    iVar2 = func_02035ff4(param_1);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 144) == 0 || *(s16 *) (iVar2 + 144) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar2 + 148) == 53 && func_0210beb4(iVar2) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) (param_1 + 620)   = *(T3 *) (iVar2 + 188);
            *(T3 *) (param_1 + 632)   = *(T3 *) (param_1 + 620);
            *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 620);
            func_02036fbc(param_1, uVar6);
        }
    }
    iVar2 = func_020351a0(param_1);
    func_ov002_02193b94(param_1, iVar2);
}
