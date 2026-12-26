/* compiler: 1.2/base */
/* func_0210856c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159e70;
extern u32 data_02159fc4;
void func_020e3e2c(u32 v);
void func_020dd9e4(void);
u32 func_020d63cc(u32 a, u32 b, u32 c, u32 d);

void func_020e1b44(void) {
    u8 *P;
    u8 *Q;
    u8 *R;
    u8 *S;
    u32 uVar1;

    if (*(u32 *) (*(u8 **) &data_02159e70 + 0xa8) == 6 && **(u32 **) &data_02159fc4 != 9) {
        func_020e3e2c(9);
    }
    *(u32 *) (*(u8 **) &data_02159e70 + 0x1d1c) = 19;
    func_020e3e2c(9);
    P = *(u8 **) &data_02159e70;
    if (*(u32 *) (P + 0xb8) == 2) {
        *(u32 *) (P + 0x1000 + 0xd0c) = 3;
        R                             = P + 0x1d0c;
        if (*(u32 *) (P + 0x1000 + 0xd0c) != 4) {
            *(u32 *) (R + 4) = *(u32 *) (P + 0x1000 + 0xd0c);
        }
    }
    func_020dd9e4();
    Q                   = *(u8 **) &data_02159fc4;
    S                   = Q + 0x160;
    uVar1               = func_020d63cc(0, 0, 0x1af7, 0);
    *(u32 *) (S + 0x1c) = uVar1;
    *(u32 *) (S + 0x20) = 1;
}
