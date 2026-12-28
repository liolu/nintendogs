/* compiler: 1.2/base */
/* func_0208bb30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02083b9c(s32 *p);
extern s32 func_0208384c(s32 *p, char *q);
extern u32 func_020869ec(int p, s32 d);
extern void func_020836c8(s32 *p, u32 a, s32 d);
extern void func_02083804(s32 *p);
extern int func_02061994(void);
extern int func_020d6b74(void);
extern int func_020d6b58(void);
extern void func_02061954(void);
extern void func_0207a138(int a, int b);

u32 func_0208c4f4(int param_1, char *param_2, u32 param_3, u32 param_4) {
    s32 aiStack_58[18];
    u32 uVar4;
    s32 d;
    s32 iVar3;
    s32 bVar1;

    uVar4 = 0;
    func_02083b9c(aiStack_58);
    iVar3 = func_0208384c(aiStack_58, param_2);
    if (iVar3 != 0) {
        d     = aiStack_58[10] - aiStack_58[9];
        uVar4 = func_020869ec(param_1, d);
        func_020836c8(aiStack_58, uVar4, d);
        func_02083804(aiStack_58);
    }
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
    return uVar4;
}
