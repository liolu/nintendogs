/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0208bcbc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213eadc[];

extern void func_020888d8(s32 *a);
extern s32 func_02088588(s32 *a, void *b);
extern s32 func_020038b8(u8 *p, s32 a);
extern void func_02088404(s32 *a, s32 b, s32 c);
extern void func_02088540(s32 *a);
extern s32 func_02066950(void);
extern s32 func_020d5b28(void);
extern s32 func_020d5b0c(void);
extern void func_02066910(void);
extern void func_0207f0a0(s32 a, s32 b);

s32 func_0208ba74(u8 *param_1, s32 param_2, u32 param_3, u32 param_4) {
    s32 bVar1;
    s32 iVar4;
    u8 *pp;
    s32 uVar5;
    s32 aiStack_58[18];
    u8 *pd;

    {
        pd = (__typeof__(pd)) (&data_0213eadc);
        pp = (__typeof__(pp)) (param_1);
    }
    uVar5 = 0;
    func_020888d8(aiStack_58);
    iVar4 = func_02088588(aiStack_58, pd);
    if (iVar4 != 0) {
        param_3 = aiStack_58[9] - aiStack_58[8];
        uVar5   = func_020038b8(pp, param_3);
        func_02088404(aiStack_58, uVar5, param_3);
        func_02088540(aiStack_58);
    }
    iVar4 = func_02066950();
    if (iVar4 != 0) {
        bVar1 = 0;
        while (1) {
            if (!bVar1 && func_020d5b28() != 0) {
                bVar1 = 1;
            }
            if (bVar1 && func_020d5b0c() != 0) {
                func_02066910();
            }
            func_0207f0a0(1, 1);
        }
    }
    return uVar5;
}
