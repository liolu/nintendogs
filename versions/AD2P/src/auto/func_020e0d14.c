/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_loop_invariants off" -pragma "opt_common_subs off" -pragma
 * "opt_lifetimes off" */
/* func_02107770 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02068088(s32 a, s32 b);

void func_020e0d14(u8 *param_1, s32 param_2, u32 param_3, s32 param_4, s16 param_5, s32 param_6) {
    s32 from;
    s32 max;
    s32 mode;
    u32 i;
    s32 cur;
    u8 *p;
    s32 val;
    u32 count;
    s32 v;
    u8 *buf;
    s32 start;

    mode  = param_6;
    v     = param_5;
    start = param_2;
    max   = (mode == 1) ? 0x7fff : 0xff;
    count = param_3 - start;
    from  = param_4;
    buf   = param_1;
    v     = func_02068088(func_02068088((v - from) << 12, count << 12), max << 12);
    cur   = (from / max) << 12;
    i     = 0;
    if (i < count) {
        p = buf + start;
        do {
            if (mode == 1) {
                val                            = ((s16 *) (buf + start * 2))[i] << 12;
                ((s16 *) (buf + start * 2))[i] = ((s32) (((s64) val * (cur) + 0x800) >> 12)) >> 12;
            } else {
                val = *(s8 *) p << 12;
                *p  = ((s32) (((s64) val * (cur) + 0x800) >> 12)) >> 12;
            }
            i++;
            cur += v;
            p++;
        } while (i < count);
    }
}
