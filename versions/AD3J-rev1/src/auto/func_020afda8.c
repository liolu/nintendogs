/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0210c1c4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
void func_020ae8d8(u32 v);
void func_020ab128(void);
u32 func_020aeda8(void);
void func_020aec94(u32 v);

void func_020afda8(void) {
    u8 **G;
    u8 *P;
    u8 *S;
    u8 *L;
    u8 *Q;
    u8 *R;
    u32 v;
    u32 w;

    G = (u8 **) &data_02153740;
    P = *G;
    S = P + 196;
    v = *(s32 *) (S + 0x240);
    L = S + 596;
    if (v == 0) {
        return;
    }
    v                    = *(u8 *) (L + 0xc);
    Q                    = P + 0xf000;
    w                    = *(u32 *) (L + 0x10);
    *(u8 *) (Q + 0xdd4)  = (u8) v;
    R                    = *(u8 **) &data_02153740 + 0xf000;
    *(u32 *) (R + 0xdd8) = w;
    switch (*(s32 *) (L + 0x8)) {
        case 0:
            func_020ae8d8(27);
            R                    = *(u8 **) &data_02153740 + 0x0;
            *(u32 *) (R + 0x98c) = 10;
            return;
        case 1:
            func_020ae8d8(31);
            R                    = *(u8 **) &data_02153740 + 0x0;
            *(u32 *) (R + 0x98c) = 15;
            func_020ab128();
            return;
        case 2:
            func_020ae8d8(37);
            R                    = *(u8 **) &data_02153740 + 0x0;
            *(u32 *) (R + 0x98c) = 20;
            if (func_020aeda8() < 4) {
                func_020aec94(2);
                return;
            }
            func_020aec94(3);
            return;
    }
}
