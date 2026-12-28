/* compiler: 1.2/base */
/* func_0208c720 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02088ad4(void *p);
extern s32 func_02066934(void);
extern s32 func_020d5db8(void);
extern s32 func_020d5d9c(void);
extern void func_020668f4(void);
extern void func_0207f0d8(int a, int b);
extern s32 func_02088784(void *p, void *q);
extern void *func_020038d0(int p, u32 n, u32 align);
extern u32 func_02088600(void *a, void *b, u32 c);
extern s32 func_0207e6bc(void *a, void *b, void *c);
extern void func_0208873c(void *p);

void *func_0208c674(int param_1, u32 *param_2, u32 *param_3, u32 param_4) {
    s32 bVar1;
    s32 iVar3;
    u32 *puVar4;
    u32 *puVar8;
    u32 uVar9;
    u32 aiStack_60[18];
    u32 *puVar7;
    u32 sz;

    puVar8 = 0;
    func_02088ad4(aiStack_60);
    iVar3 = func_02066934();
    if (iVar3 != 0) {
        bVar1 = 0;
        for (;;) {
            if (bVar1 == 0) {
                if (func_020d5db8() != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 != 0) {
                if (func_020d5d9c() != 0) {
                    func_020668f4();
                }
            }
            func_0207f0d8(1, 1);
        }
    }
    iVar3 = func_02088784(aiStack_60, param_3);
    if (iVar3 != 0) {
        sz     = aiStack_60[10] - aiStack_60[9];
        puVar4 = (u32 *) func_020038d0(param_1, ((sz + 15) & 0xfffffff0) + 0x70, 16);
        if (puVar4 != 0) {
            puVar7 = puVar4 + 28;
            if (func_02088600(aiStack_60, puVar7, sz) == sz) {
                if (func_0207e6bc(puVar4, param_2, puVar7) != 0) {
                    puVar8 = puVar4;
                }
            }
        }
        func_0208873c(aiStack_60);
    }
    uVar9 = 0;
    do {
        iVar3 = func_02066934();
        if (iVar3 != 0) {
            bVar1 = 0;
            for (;;) {
                if (bVar1 == 0) {
                    if (func_020d5db8() != 0) {
                        bVar1 = 1;
                    }
                }
                if (bVar1 != 0) {
                    if (func_020d5d9c() != 0) {
                        func_020668f4();
                    }
                }
                func_0207f0d8(1, 1);
            }
        }
        uVar9 = uVar9 + 1;
    } while (uVar9 < 60);
    return puVar8;
}
