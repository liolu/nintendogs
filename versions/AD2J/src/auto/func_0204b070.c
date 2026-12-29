/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02041d4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021554b0[];
extern u16 data_02137620[];
extern u16 data_02137614[];
extern u16 data_0213771c[];
extern u16 data_02137794[];
extern u16 data_021375c0[];
extern u16 data_02137708[];

typedef struct {
    s16 w[5];
} T5;

void func_0204b070(u8 *p) {
    u8 *e;
    s32 idx;
    T5 st;
    u8 **gp;

    if (*(s8 *) (p + 0xa6) >= 5) {
        p[0x8b]           = 1;
        e                 = *(u8 **) (p + 0x9e4);
        *(u16 *) (e + 28) = 0;
        gp                = (u8 **) data_021554b0;
        if (*(u16 *) (*gp) == 0x11) {
            e = *(u8 **) (p + 0x9e4);
            if (*(u8 *) (e + 0x72) == 4) {
                p[0x8b]           = 1;
                e                 = *(u8 **) (p + 0x9e4);
                *(u16 *) (e + 34) = 0;
            }
        }
    }
    e = *(u8 **) (p + 0x9e4);
    if ((s32) * (s16 *) (e + 0x1c) > (s32) data_02137620[(*(u8 *) (e + 0x11) - 1)]) {
        p[0xa4] = 5;
        return;
    }
    if ((s32) * (s16 *) (e + 0x18) < (s32) data_02137614[(*(u8 *) (e + 0x10) - 1)]) {
        p[0xa4] = 4;
        return;
    }
    idx = (s32) * (s8 *) (p + 0xa6);
    if ((s32) * (s16 *) (e + 0x24) > (s32) data_0213771c[idx]) {
        p[0xa4] = 3;
        return;
    }
    if ((s32) * (s16 *) (e + 0x22) > (s32) data_02137794[idx]) {
        goto two;
    }
    st = *(T5 *) data_021375c0;
    if (*(s16 *) (e + 0x88) < st.w[*(s8 *) (p + 0xa7)]) {
        goto lt;
    }
two:
    p[0xa4] = 2;
    return;
lt:
    if ((s32) * (s16 *) (e + 0x1a) > (s32) data_02137708[idx]) {
        p[0xa4] = 1;
        return;
    }
    p[0xa4] = 0;
    return;
}
