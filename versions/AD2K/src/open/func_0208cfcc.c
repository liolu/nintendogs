/* compiler: 1.2/base */
/* func_0208c720 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02083b9c(void *p);
extern s32 func_02061994(void);
extern s32 func_020d6b74(void);
extern s32 func_020d6b58(void);
extern void func_02061954(void);
extern void func_0207a138(int a, int b);
extern s32 func_0208384c(void *p, void *q);
extern void *func_02086994(int p, u32 n, u32 align);
extern u32 func_020836c8(void *a, void *b, u32 c);
extern s32 func_0207971c(void *a, void *b, void *c);
extern void func_02083804(void *p);

void *func_0208cfcc(int param_1, u32 *param_2, u32 *param_3, u32 param_4) {
    s32 bVar1;
    s32 iVar3;
    u32 *puVar4;
    u32 *puVar8;
    u32 uVar9;
    u32 aiStack_60[18];
    u32 *puVar7;
    u32 sz;

    puVar8 = 0;
    func_02083b9c(aiStack_60);
    iVar3 = func_02061994();
    if (iVar3 != 0) {
        bVar1 = 0;
        for (;;) {
            if (bVar1 == 0) {
                if (func_020d6b74() != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 != 0) {
                if (func_020d6b58() != 0) {
                    func_02061954();
                }
            }
            func_0207a138(1, 1);
        }
    }
    iVar3 = func_0208384c(aiStack_60, param_3);
    if (iVar3 != 0) {
        sz     = aiStack_60[10] - aiStack_60[9];
        puVar4 = (u32 *) func_02086994(param_1, ((sz + 15) & 0xfffffff0) + 0x70, 16);
        if (puVar4 != 0) {
            puVar7 = puVar4 + 28;
            if (func_020836c8(aiStack_60, puVar7, sz) == sz) {
                if (func_0207971c(puVar4, param_2, puVar7) != 0) {
                    puVar8 = puVar4;
                }
            }
        }
        func_02083804(aiStack_60);
    }
    uVar9 = 0;
    do {
        iVar3 = func_02061994();
        if (iVar3 != 0) {
            bVar1 = 0;
            for (;;) {
                if (bVar1 == 0) {
                    if (func_020d6b74() != 0) {
                        bVar1 = 1;
                    }
                }
                if (bVar1 != 0) {
                    if (func_020d6b58() != 0) {
                        func_02061954();
                    }
                }
                func_0207a138(1, 1);
            }
        }
        uVar9 = uVar9 + 1;
    } while (uVar9 < 60);
    return puVar8;
}
