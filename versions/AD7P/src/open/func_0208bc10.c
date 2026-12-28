/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0208bcbc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213f370[];

extern void func_02088ad4(s32 *a);
extern s32 func_02088784(s32 *a, void *b);
extern s32 func_02003928(u8 *p, s32 a);
extern void func_02088600(s32 *a, s32 b, s32 c);
extern void func_0208873c(s32 *a);
extern s32 func_02066934(void);
extern s32 func_020d5db8(void);
extern s32 func_020d5d9c(void);
extern void func_020668f4(void);
extern void func_0207f0d8(s32 a, s32 b);

s32 func_0208bc10(u8 *param_1, s32 param_2, u32 param_3, u32 param_4) {
    s32 bVar1;
    s32 iVar4;
    u8 *pp;
    s32 uVar5;
    s32 aiStack_58[18];
    u8 *pd;

    {
        pd = (__typeof__(pd)) (&data_0213f370);
        pp = (__typeof__(pp)) (param_1);
    }
    uVar5 = 0;
    func_02088ad4(aiStack_58);
    iVar4 = func_02088784(aiStack_58, pd);
    if (iVar4 != 0) {
        param_3 = aiStack_58[10] - aiStack_58[9];
        uVar5   = func_02003928(pp, param_3);
        func_02088600(aiStack_58, uVar5, param_3);
        func_0208873c(aiStack_58);
    }
    iVar4 = func_02066934();
    if (iVar4 != 0) {
        bVar1 = 0;
        while (1) {
            if (!bVar1 && func_020d5db8() != 0) {
                bVar1 = 1;
            }
            if (bVar1 && func_020d5d9c() != 0) {
                func_020668f4();
            }
            func_0207f0d8(1, 1);
        }
    }
    return uVar5;
}
