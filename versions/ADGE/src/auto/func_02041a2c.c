/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02041d4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215a04c[];
extern u16 data_02139acc[];
extern u16 data_02139ac0[];
extern u16 data_02139bbc[];
extern u16 data_02139c34[];
extern u16 data_02139a6c[];
extern u16 data_02139ba8[];

typedef struct {
    s16 w[5];
} T5;

void func_02041a2c(u8 *p) {
    u8 *e;
    s32 idx;
    T5 st;
    u8 **gp;

    if (*(s8 *) (p + 0x8d) >= 5) {
        p[210]            = 1;
        e                 = *(u8 **) (p + 0x9e8);
        *(u16 *) (e + 28) = 0;
        gp                = (u8 **) data_0215a04c;
        if (*(u16 *) (*gp) == 0x11) {
            e = *(u8 **) (p + 0x9e8);
            if (*(u8 *) (e + 0x72) == 4) {
                p[210]            = 1;
                e                 = *(u8 **) (p + 0x9e8);
                *(u16 *) (e + 34) = 0;
            }
        }
    }
    e = *(u8 **) (p + 0x9e8);
    if ((s32) * (s16 *) (e + 0x1c) > (s32) data_02139acc[(*(u8 *) (e + 0x11) - 1)]) {
        p[0x8b] = 5;
        return;
    }
    if ((s32) * (s16 *) (e + 0x18) < (s32) data_02139ac0[(*(u8 *) (e + 0x10) - 1)]) {
        p[0x8b] = 4;
        return;
    }
    idx = (s32) * (s8 *) (p + 0x8d);
    if ((s32) * (s16 *) (e + 0x24) > (s32) data_02139bbc[idx]) {
        p[0x8b] = 3;
        return;
    }
    if ((s32) * (s16 *) (e + 0x22) > (s32) data_02139c34[idx]) {
        goto two;
    }
    st = *(T5 *) data_02139a6c;
    if (*(s16 *) (e + 0x88) < st.w[*(s8 *) (p + 0x8e)]) {
        goto lt;
    }
two:
    p[0x8b] = 2;
    return;
lt:
    if ((s32) * (s16 *) (e + 0x1a) > (s32) data_02139ba8[idx]) {
        p[0x8b] = 1;
        return;
    }
    p[0x8b] = 0;
    return;
}
