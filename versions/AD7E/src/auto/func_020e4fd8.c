/* compiler: 1.2/base */
/* func_0210c294 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u32 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    u32 unk_b8;
    u8 unk_bc[0x1c50];
    u32 unk_1d0c;
} Obj;

extern u32 data_0215b8b4;
extern u32 data_0215ba08;
void func_020e72c0(u32 v);
void func_020e0cec(void);
u32 func_020d93d8(u32 a, u32 b, u32 c, u32 d);

void func_020e4fd8(void) {
    Obj *P;
    u8 *Q;
    Unk1 *R;
    Unk2 *S;
    u32 uVar1;

    if (*(u32 *) (*(u8 **) &data_0215b8b4 + 0xa8) == 6 && **(u32 **) &data_0215ba08 != 9) {
        func_020e72c0(9);
    }
    *(u32 *) (*(u8 **) &data_0215b8b4 + 0x1d1c) = 19;
    func_020e72c0(9);
    P = (Obj *) (*(u8 **) &data_0215b8b4);
    if (P->unk_b8 == 2) {
        P->unk_1d0c = 3;
        R           = (Unk1 *) ((u8 *) P + 0x1d0c);
        if (P->unk_1d0c != 4) {
            R->unk_04 = P->unk_1d0c;
        }
    }
    func_020e0cec();
    Q         = *(u8 **) &data_0215ba08;
    S         = (Unk2 *) (Q + 0x160);
    uVar1     = func_020d93d8(0, 0, 0x1af7, 0);
    S->unk_1c = uVar1;
    S->unk_20 = 1;
}
