/* compiler: 1.2/base */
/* func_0208c720 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020c6ab8(void *p);
extern s32 func_02097578(void);
extern s32 func_02084b40(void);
extern s32 func_02084b24(void);
extern void func_02097538(void);
extern void func_020aee3c(int a, int b);
extern s32 func_020c6768(void *p, void *q);
extern void *func_020037ec(int p, u32 n, u32 align);
extern u32 func_020c660c(void *a, void *b, u32 c);
extern s32 func_020ae410(void *a, void *b, void *c);
extern void func_020c6720(void *p);

void *func_020fc3d4(int param_1, u32 *param_2, u32 *param_3, u32 param_4) {
    s32 bVar1;
    s32 iVar3;
    u32 *puVar4;
    u32 *puVar8;
    u32 uVar9;
    u32 aiStack_60[18];
    u32 *puVar7;
    u32 sz;

    puVar8 = 0;
    func_020c6ab8(aiStack_60);
    iVar3 = func_02097578();
    if (iVar3 != 0) {
        bVar1 = 0;
        for (;;) {
            if (bVar1 == 0) {
                if (func_02084b40() != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 != 0) {
                if (func_02084b24() != 0) {
                    func_02097538();
                }
            }
            func_020aee3c(1, 1);
        }
    }
    iVar3 = func_020c6768(aiStack_60, param_3);
    if (iVar3 != 0) {
        sz     = aiStack_60[9] - aiStack_60[8];
        puVar4 = (u32 *) func_020037ec(param_1, ((sz + 15) & 0xfffffff0) + 96, 16);
        if (puVar4 != 0) {
            puVar7 = puVar4 + 24;
            if (func_020c660c(aiStack_60, puVar7, sz) == sz) {
                if (func_020ae410(puVar4, param_2, puVar7) != 0) {
                    puVar8 = puVar4;
                }
            }
        }
        func_020c6720(aiStack_60);
    }
    uVar9 = 0;
    do {
        iVar3 = func_02097578();
        if (iVar3 != 0) {
            bVar1 = 0;
            for (;;) {
                if (bVar1 == 0) {
                    if (func_02084b40() != 0) {
                        bVar1 = 1;
                    }
                }
                if (bVar1 != 0) {
                    if (func_02084b24() != 0) {
                        func_02097538();
                    }
                }
                func_020aee3c(1, 1);
            }
        }
        uVar9 = uVar9 + 1;
    } while (uVar9 < 60);
    return puVar8;
}
