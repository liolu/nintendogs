/* compiler: 1.2/base */
/* func_ov005_0215e5e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_02153720;
extern u8 *data_02156080;
extern u8 data_02150330[];

s32 func_ov004_02163140(u8 *a, s32 *b);
void func_02069668(s32 *a, s32 *b, s32 *c);
s32 func_020280f8(u8 *p);
s32 func_0200b7f4(u8 *a, s32 *b, s32 *c);
s32 func_020351a0(u8 *p);
void func_0203e280(u8 *p, u32 a, u32 b);
void func_02027ea8(u8 *p, s32 a, s32 b);
void func_02027b00(u8 *p, s32 a);
void func_0203941c(u8 *p);
void func_0203e2b8(u8 *p, u32 a);

void func_ov004_0215a244(u8 *param_1) {
    u8 *p;
    u8 *ptrB;
    s32 r0v;
    s32 flagC;
    s32 X2;
    u8 *G2;
    s32 r5;
    s32 A0[3];
    s32 b;
    s32 a;
    u8 *G4;
    u8 *ptrA;
    s32 r6;
    s32 flagA;
    s32 A12[3];
    s32 A24[3];
    s32 r3;
    u8 *G1;
    s32 X1;
    u8 *G3;
    p                    = param_1;
    *(s32 *) (p + 0x488) = *(s32 *) (p + 0x488) + 1;
    G1                   = *(u8 **) &data_02153720;
    r3                   = *(s16 *) (G1 + 122);
    if (r3 < 0) {
        goto Z1;
    }
    G2 = data_02156080;
    if (*(s16 *) (G2 + 32) > r3) {
        goto NZ1;
    }
Z1:
    ptrA = 0;
    goto L50;
NZ1:
    ptrA = *(u8 **) (G2 + r3 * 4 + 4);
L50:
    if (ptrA == 0) {
        goto L68;
    }
    if (*(s16 *) (ptrA + 150) == 8) {
        flagA = 1;
        goto L6c;
    }
L68:
    flagA = 0;
L6c:
    if (flagA == 0) {
        goto Lf8;
    }
    if ((*(u16 *) (G1 + 132) & 1) == 0) {
        goto Lf8;
    }
    if (r3 < 0) {
        goto Z2;
    }
    G2 = data_02156080;
    if (*(s16 *) (G2 + 32) > r3) {
        goto NZ2;
    }
Z2:
    ptrB = 0;
    goto Lac;
NZ2:
    ptrB = *(u8 **) (G2 + r3 * 4 + 4);
Lac:
    if (ptrB == 0) {
        goto Lf8;
    }
    r0v = func_ov004_02163140(ptrB, A0);
    if (r0v == 0) {
        goto Lf8;
    }
    G3     = data_02150330;
    A24[0] = *(s32 *) (G3 + 0x54);
    A24[1] = *(s32 *) (G3 + 0x60);
    A24[2] = *(s32 *) (G3 + 0x6c);
    func_02069668(A0, A24, A12);
    flagC = 1;
    goto Lfc;
Lf8:
    flagC = 0;
Lfc:
    if (flagC == 0) {
        goto L184;
    }
    r6  = func_020280f8(p);
    r5  = func_020280f8(p);
    r0v = func_0200b7f4(p + 0x378, A0, A12);
    X1  = ((s32) (((s64) (r5) * (r6) + 0x800) >> 12));
    X2  = ((s32) (((s64) (X1) * (0x802) + 0x800) >> 12));
    if (r0v >= X2) {
        goto L184;
    }
    *(T3 *) (p + 1056)   = *(T3 *) A0;
    *(s32 *) (p + 0x488) = 0;
L184:
    *(T3 *) (p + 948) = *(T3 *) (*(u8 **) (data_02153720 + 0x1c) + 48);
    if (*(s16 *) (p + 338) != 540) {
        goto L1d0;
    }
    if (func_020351a0(p) == 0) {
        goto L1d0;
    }
    func_0203e280(p, 0, 47);
L1d0:
    G1 = data_02153720;
    if ((*(u16 *) (G1 + 132) & 1) == 0) {
        goto L25c;
    }
    a = *(s32 *) (G1 + 0x98);
    b = *(s32 *) (G1 + 0x94);
    if (a <= 0) {
        a = -a;
    }
    if (b <= 0) {
        b = -b;
    }
    if (b + a <= 10) {
        goto L21c;
    }
    func_02027ea8(p, 1, 30);
    goto L25c;
L21c:
    *(u16 *) (p + 0x136) = *(u16 *) (p + 0x136) + 1;
    if (*(u16 *) (p + 0x136) < 60) {
        goto L24c;
    }
    *(u16 *) (p + 0x136) = 0;
    func_02027b00(p, -20);
L24c:
    func_02027ea8(p, 1, -10);
L25c:
    G1 = data_02153720;
    if ((*(u16 *) (G1 + 132) & 1) == 0) {
        *(u16 *) (p + 0x100 + 40) = *(u16 *) (p + 0x100 + 40) + 1;
    } else {
        *(u16 *) (p + 0x100 + 40) = 0;
    }
    *(u16 *) (p + 0x100 + 28) = 0;
    G1                        = data_02153720;
    a                         = *(s32 *) (G1 + 0x98);
    b                         = *(s32 *) (G1 + 0x94);
    if (a <= 0) {
        a = -a;
    }
    if (b <= 0) {
        b = -b;
    }
    if (b + a > 2) {
        *(u16 *) (p + 0x100 + 44) = 12;
        goto L2e0;
    }
    if (*(u16 *) (p + 0x100 + 44) != 0) {
        *(u16 *) (p + 0x100 + 44) = *(u16 *) (p + 0x100 + 44) - 1;
    }
L2e0:
    func_0203941c(p);
    if (*(s32 *) (p + 0x488) <= 5) {
        return;
    }
    func_0203e2b8(p, 0x453);
}
