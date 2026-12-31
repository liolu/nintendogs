/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0210856c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x1c];
    u32 unk_1c;
    u32 unk_20;
} Unk2;

typedef struct {
    u8 pad_0[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 pad_0[0xb8];
    u32 unk_b8;
    u8 pad_bc[0x8c0];
    u32 unk_97c;
    u8 pad_1980[0x390];
} Obj;

extern u32 data_02153740;
extern u32 data_02153894;
void func_020b1108(u32 v);
void func_020ab1d8(void);
u32 func_020a3dc0(u32 a, u32 b, u32 c, u32 d);

void func_020aee7c(void) {
    Obj *P;
    u8 *Q;
    Unk1 *R;
    Unk2 *S;
    u32 uVar1;

    if (*(u32 *) (*(u8 **) &data_02153740 + 0xa8) == 6 && **(u32 **) &data_02153894 != 9) {
        func_020b1108(9);
    }
    *(u32 *) (*(u8 **) &data_02153740 + 0x98c) = 19;
    func_020b1108(9);
    P = (Obj *) (*(u8 **) &data_02153740);
    if (P->unk_b8 == 2) {
        P->unk_97c = 3;
        R          = (Unk1 *) ((u8 *) P + 0x97c);
        if (P->unk_97c != 4) {
            R->unk_04 = P->unk_97c;
        }
    }
    func_020ab1d8();
    Q         = *(u8 **) &data_02153894;
    S         = (Unk2 *) (Q + 0x160);
    uVar1     = func_020a3dc0(0, 0, 0x1af7, 0);
    S->unk_1c = uVar1;
    S->unk_20 = 1;
}
