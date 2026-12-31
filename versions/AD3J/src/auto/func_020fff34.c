/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020cb574 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "m2c.h"

typedef struct {
    u16 n;
    u8 pad_2[0x2];
    u32 a[2];
} Stk;

s32 func_020fff34(u8 *font, u16 *text, s32 gap, u16 *(*tagFn)(u32, u32), s32 fixed) {
    s32 total = font[0x17];
    u16 code  = 0;
    s32 cont  = 1;
    Stk st;
    u32 i;
    u16 prev;
    s32 advance;
    u16 *top;
    u32 idx;

    st.n = 0;
    for (i = 0; i < 2; i++) {
        st.a[i] = 0;
    }
    st.a[st.n] = (u32) text;
    do {
        prev    = code;
        advance = 2;
        idx     = st.n;
        top     = (u16 *) st.a[idx];
        code    = *top;
        switch (code) {
            case 13:
                break;
            case 10:
                if (fixed != 0) {
                    if (prev != 10) {
                        total += gap + font[0x17];
                    }
                } else {
                    total += gap + font[0x17];
                }
                break;
            case 0:
                if (idx != 0) {
                    st.a[idx] = 0;
                    st.n--;
                } else {
                    cont = 0;
                }
                advance = 0;
                break;
            case 26: {
                u32 p1  = top[1];
                u32 p2  = top[2];
                u32 p3  = top[3];
                u16 hi  = (u16) (p1 >> 8);
                u32 tag = ((u32) hi << 16) | p2;
                u32 c   = p3 & 0xFF;

                advance = p1 & 0xFF;
                if (tag == 0) {
                    cont    = 0;
                    advance = 0;
                } else if (hi == 3 && tagFn != 0) {
                    u16 *ret = tagFn(tag, c);
                    if (ret != 0) {
                        st.a[idx] = advance + (u32) top;
                        st.n++;
                        st.a[st.n] = (u32) ret;
                        advance    = 0;
                    }
                }
                break;
            }
            default:
                break;
        }
        st.a[st.n] = (u32) advance + (u32) st.a[st.n];
    } while (cont != 0);
    return total;
}
