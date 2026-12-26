/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021094ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159e70;
void func_020e1564(u32 v);
void func_020dd934(void);
u32 func_020e1a70(void);
void func_020e1958(u32 v);

void func_020e2a84(void)
{
    u8 **G;
    u8 *P;
    u8 *S;
    u8 *L;
    u8 *Q;
    u8 *R;
    u32 v;
    u32 w;

    G = (u8 **)&data_02159e70;
    P = *G;
    S = P + 196;
    v = *(s32 *)(S + 0x240);
    L = S + 596;
    if (v == 0) {
        return;
    }
    v = *(u8 *)(L + 0xc);
    Q = P + 0x11000;
    w = *(u32 *)(L + 0x10);
    *(u8 *)(Q + 0x164) = (u8)v;
    R = *(u8 **)&data_02159e70 + 0x11000;
    *(u32 *)(R + 0x168) = w;
    switch (*(s32 *)(L + 0x8)) {
    case 0:
        func_020e1564(27);
        R = *(u8 **)&data_02159e70 + 0x1000;
        *(u32 *)(R + 0xd1c) = 10;
        return;
    case 1:
        func_020e1564(31);
        R = *(u8 **)&data_02159e70 + 0x1000;
        *(u32 *)(R + 0xd1c) = 15;
        func_020dd934();
        return;
    case 2:
        func_020e1564(37);
        R = *(u8 **)&data_02159e70 + 0x1000;
        *(u32 *)(R + 0xd1c) = 20;
        if (func_020e1a70() < 4) {
            func_020e1958(2);
            return;
        }
        func_020e1958(3);
        return;
    }
}
