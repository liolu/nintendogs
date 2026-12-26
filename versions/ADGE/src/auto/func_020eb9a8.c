/* compiler: 1.2/base -pragma "opt_common_subs off" -pragma "opt_loop_invariants off" */
/* func_02112744 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_0214be48_unused;
extern u8 *data_02159e70;
void func_020eb9a8(s32 idx, u16 *list, u32 v) {
    for (; *list != 0xffff; list++) {
        *(u32 *) ((u8 *) (idx << 11) + (u32) data_02159e70 + (*list << 4) + 0x283c) = v;
    }
}
