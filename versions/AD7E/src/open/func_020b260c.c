/* compiler: 1.2/base */
/* func_0208bb30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02088ad4(s32 *p);
extern s32 func_02088784(s32 *p, char *q);
extern u32 func_02003928(int p, s32 d);
extern void func_02088600(s32 *p, u32 a, s32 d);
extern void func_0208873c(s32 *p);
extern int func_02066934(void);
extern int func_020aaa10(void);
extern int func_020aa9f4(void);
extern void func_020668f4(void);
extern void func_0207f0d8(int a, int b);

u32 func_020b260c(int param_1, char *param_2, u32 param_3, u32 param_4) {
    s32 aiStack_58[18];
    u32 uVar4;
    s32 d;
    s32 iVar3;
    s32 bVar1;

    uVar4 = 0;
    func_02088ad4(aiStack_58);
    iVar3 = func_02088784(aiStack_58, param_2);
    if (iVar3 != 0) {
        d     = aiStack_58[10] - aiStack_58[9];
        uVar4 = func_02003928(param_1, d);
        func_02088600(aiStack_58, uVar4, d);
        func_0208873c(aiStack_58);
    }
    iVar3 = func_02066934();
    if (iVar3 != 0) {
        bVar1 = 0;
        for (;;) {
            if (bVar1 == 0) {
                if (func_020aaa10() != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 != 0) {
                if (func_020aa9f4() != 0) {
                    func_020668f4();
                }
            }
            func_0207f0d8(1, 1);
        }
    }
    return uVar4;
}
