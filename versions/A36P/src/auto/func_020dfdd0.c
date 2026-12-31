/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dfdd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s16 value;
    s8 index;
} State;

extern s32 func_020dfe88(u8 *src, s16 *dst, s32 n, State *st);
extern u32 func_020dffa0(s16 *src, u8 *dst, u32 n, State *st);

void func_020dfdd0(State *out, s16 sample) {
    u8 buf[2];
    s16 src[2];
    s16 dec[2];
    State st;
    s32 diff;
    s32 min;
    s8 i;
    s8 best;

    best   = 0;
    src[0] = sample;
    src[1] = 1;
    min    = 0x10000;
    for (i = 0; i < 89; i++) {
        st.value = sample;
        st.index = i;
        func_020dffa0(src, buf, 2, &st);
        st.index = i;
        func_020dfe88(buf, dec, 2, &st);
        diff = dec[0] - sample;
        if (diff < 0) {
            diff = -diff;
        }
        if (diff < min) {
            min  = diff;
            best = i;
        }
    }
    out->value = 0;
    out->index = best;
}
