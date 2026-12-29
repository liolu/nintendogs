/* compiler: 1.2/base -pragma "opt_common_subs off" -pragma "opt_loop_invariants off" */
/* func_020c6314 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

void func_020ef5e8(s32 idx, u16 *list, u32 v) {
    for (; *list != 0xffff; list++) {
        *(u32 *) ((u8 *) (idx << 11) + (u32) data_0215b8b4 + (*list << 4) + 0x2840) = v;
    }
}
