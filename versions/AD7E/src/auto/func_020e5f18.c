/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021094ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215b8b4;
void func_020e49f8(u32 v);
void func_020e0c3c(void);
u32 func_020e4f04(void);
void func_020e4dec(u32 v);

void func_020e5f18(void) {
    u8 **G;
    u8 *P;
    u8 *S;
    u8 *L;
    u8 *Q;
    u8 *R;
    u32 v;
    u32 w;

    G = (u8 **) &data_0215b8b4;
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
    *(u8 *) (Q + 0x168)  = (u8) v;
    R                    = *(u8 **) &data_0215b8b4 + 0x11000;
    *(u32 *) (R + 0x16c) = w;
    switch (*(s32 *) (L + 0x8)) {
        case 0:
            func_020e49f8(27);
            R                    = *(u8 **) &data_0215b8b4 + 0x1000;
            *(u32 *) (R + 0xd1c) = 10;
            return;
        case 1:
            func_020e49f8(31);
            R                    = *(u8 **) &data_0215b8b4 + 0x1000;
            *(u32 *) (R + 0xd1c) = 15;
            func_020e0c3c();
            return;
        case 2:
            func_020e49f8(37);
            R                    = *(u8 **) &data_0215b8b4 + 0x1000;
            *(u32 *) (R + 0xd1c) = 20;
            if (func_020e4f04() < 4) {
                func_020e4dec(2);
                return;
            }
            func_020e4dec(3);
            return;
    }
}
