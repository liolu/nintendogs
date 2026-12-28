/* compiler: 1.2/base */
/* func_0208bb30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020888d8(s32 *p);
extern s32 func_02088588(s32 *p, char *q);
extern u32 func_020038b8(int p, s32 d);
extern void func_02088404(s32 *p, u32 a, s32 d);
extern void func_02088540(s32 *p);
extern int func_02066950(void);
extern int func_020d5b28(void);
extern int func_020d5b0c(void);
extern void func_02066910(void);
extern void func_0207f0a0(int a, int b);

u32 func_0208b8e8(int param_1, char *param_2, u32 param_3, u32 param_4) {
    s32 aiStack_58[18];
    u32 uVar4;
    s32 d;
    s32 iVar3;
    s32 bVar1;

    uVar4 = 0;
    func_020888d8(aiStack_58);
    iVar3 = func_02088588(aiStack_58, param_2);
    if (iVar3 != 0) {
        d     = aiStack_58[9] - aiStack_58[8];
        uVar4 = func_020038b8(param_1, d);
        func_02088404(aiStack_58, uVar4, d);
        func_02088540(aiStack_58);
    }
    iVar3 = func_02066950();
    if (iVar3 != 0) {
        bVar1 = 0;
        for (;;) {
            if (bVar1 == 0) {
                if (func_020d5b28() != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 != 0) {
                if (func_020d5b0c() != 0) {
                    func_02066910();
                }
            }
            func_0207f0a0(1, 1);
        }
    }
    return uVar4;
}
