/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021094ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215ec98;
void func_02108cb4(u32 v);
void func_02104f10(void);
u32 func_021091c0(void);
void func_021090a8(u32 v);

void func_0210a1d4(void) {
    u8 **G;
    u8 *P;
    u8 *S;
    u8 *L;
    u8 *Q;
    u8 *R;
    u32 v;
    u32 w;

    G = (u8 **) &data_0215ec98;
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
    *(u8 *) (Q + 0x170)  = (u8) v;
    R                    = *(u8 **) &data_0215ec98 + 0x11000;
    *(u32 *) (R + 0x174) = w;
    switch (*(s32 *) (L + 0x8)) {
        case 0:
            func_02108cb4(27);
            R                    = *(u8 **) &data_0215ec98 + 0x1000;
            *(u32 *) (R + 0xd1c) = 10;
            return;
        case 1:
            func_02108cb4(31);
            R                    = *(u8 **) &data_0215ec98 + 0x1000;
            *(u32 *) (R + 0xd1c) = 15;
            func_02104f10();
            return;
        case 2:
            func_02108cb4(37);
            R                    = *(u8 **) &data_0215ec98 + 0x1000;
            *(u32 *) (R + 0xd1c) = 20;
            if (func_021091c0() < 4) {
                func_021090a8(2);
                return;
            }
            func_021090a8(3);
            return;
    }
}
