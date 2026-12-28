/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021094ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
void func_020e49a0(u32 v);
void func_020e11d8(void);
u32 func_020e4e70(void);
void func_020e4d5c(u32 v);

void func_020e5e70(void) {
    u8 **G;
    u8 *P;
    u8 *S;
    u8 *L;
    u8 *Q;
    u8 *R;
    u32 v;
    u32 w;

    G = (u8 **) &data_02154940;
    P = *G;
    S = P + 196;
    v = *(s32 *) (S + 0x240);
    L = S + 596;
    if (v == 0) {
        return;
    }
    v                    = *(u8 *) (L + 0xc);
    Q                    = P + 0x11000;
    w                    = *(u32 *) (L + 0x10);
    *(u8 *) (Q + 0x164)  = (u8) v;
    R                    = *(u8 **) &data_02154940 + 0x11000;
    *(u32 *) (R + 0x168) = w;
    switch (*(s32 *) (L + 0x8)) {
        case 0:
            func_020e49a0(27);
            R                    = *(u8 **) &data_02154940 + 0x1000;
            *(u32 *) (R + 0xd1c) = 10;
            return;
        case 1:
            func_020e49a0(31);
            R                    = *(u8 **) &data_02154940 + 0x1000;
            *(u32 *) (R + 0xd1c) = 15;
            func_020e11d8();
            return;
        case 2:
            func_020e49a0(37);
            R                    = *(u8 **) &data_02154940 + 0x1000;
            *(u32 *) (R + 0xd1c) = 20;
            if (func_020e4e70() < 4) {
                func_020e4d5c(2);
                return;
            }
            func_020e4d5c(3);
            return;
    }
}
