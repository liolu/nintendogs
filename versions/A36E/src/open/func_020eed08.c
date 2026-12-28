/* compiler: 1.2/b56 -pragma "opt_loop_invariants off" */
/* func_02112670 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02154940;
extern u16 func_02085634(s32 a, s32 b);
extern u8 *func_0208560c(s32 a, s32 b);

void func_020eed08(s32 param_1, u16 *param_2, u32 param_3) {
    u32 lim = 0xffff;
    u16 *walk;
    u16 uVar3;
    s32 iVar5;
    s32 base;
    u32 sh;
    s32 *gp;
    s32 cnt;
    u8 *iVar4;

    walk = param_2;
    if (*walk != lim) {
        base = param_1 * 660;
        sh   = (param_3 & 0xf) << 12;
        gp   = &data_02154940;
        asm { mov r6, #0 }
        do {
            iVar4 = (u8 *) (*gp + 0xc10 + base);
            {
                u16 wv = *walk;
                iVar5  = *(s32 *) (*(u8 **) (iVar4 + 8) + (u32) wv * 8 + 0xc);
            }
            uVar3 = func_02085634(*(s32 *) (iVar4 + 0xc), iVar5);
            iVar4 = func_0208560c(*(s32 *) ((u8 *) (*gp + base) + 0xc1c), iVar5);
            asm { mov cnt, r6 }
            if ((s32) uVar3 > 0) {
                do {
                    cnt                  = cnt + 1;
                    *(u32 *) (iVar4 + 4) = (*(u32 *) (iVar4 + 4) & 0xffff0fff) | sh;
                    iVar4                = iVar4 + 12;
                } while (cnt < (s32) (u32) uVar3);
            }
            walk = walk + 1;
        }
        while (*walk != lim)
            ;
    }
}
