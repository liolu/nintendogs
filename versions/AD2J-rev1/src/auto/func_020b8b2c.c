/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" -pragma "opt_strength_reduction off" -pragma
 * "opt_loop_invariants off" */
/* compiler: 1.2/base -pragma "opt_loop_invariants off" */
/* func_021127c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
s16 func_020894dc(u32 a, u32 b);
u32 *func_020894b4(u32 a, u32 b);

void func_020b8b2c(s32 param_1, s32 param_2, u32 param_3) {
    s32 cnt;
    s32 bound;
    u32 iVar4;
    s32 iVar3;
    s16 uVar1;
    u32 *puVar2;

    iVar3  = ((u32) data_02153740 + 0xa5c) + param_1 * 0x294;
    iVar4  = *(u32 *) (*(u32 *) (iVar3 + 8) + param_2 * 8 + 0xc);
    uVar1  = func_020894dc(*(u32 *) (iVar3 + 0xc), iVar4);
    puVar2 = func_020894b4(*(u32 *) (iVar3 + 0xc), iVar4);
    bound  = uVar1;
    cnt    = 0;
    if (bound > 0) {
        do {
            *puVar2 = (*puVar2 & 0xfffff3ff) | ((param_3 & 3) << 10);
            cnt     = cnt + 1;
            puVar2  = puVar2 + 3;
        } while (cnt < bound);
    }
}
