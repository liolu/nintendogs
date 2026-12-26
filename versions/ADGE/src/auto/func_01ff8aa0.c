/* compiler: 1.2/base */
#include "ctx.h"

extern u32 data_027c0b64;
extern void func_01ff9184(u8 *g, u8 *p, s32 f);
extern void func_01ff810c(u8 *a, u8 *b, u8 *c);
extern void func_0206823c(u8 *a, u8 *b, u32 *c);
extern void func_01ff89d0(u32 *a);
extern void func_0206810c(u32 *a, u32 *b, u32 *c);
extern void func_01ff86bc(u8 *a, u8 *b, u8 *c, s32 d);
extern void func_0206ccdc(u8 *a, u8 *b);
extern s32 func_02027418(u8 *g);
extern void func_01ff8894(u8 *a, u8 *b, u8 *c);

void func_01ff8aa0(u32 unused, u8 *p) {
    u8 *g = (u8 *) *(u32 *) &data_027c0b64;
    u32 A[3];
    u32 B[3];
    u32 C[3];
    u32 s0;
    u32 s4;
    u32 s8;

    s8 = *(u32 *) (p + 0x2c);
    s4 = *(u32 *) (p + 0x28);
    s0 = *(u32 *) (p + 0x24);
    if (*(signed char *) (g + 0x99) == 0) {
        func_01ff9184(g, p, 1);
    } else {
        func_01ff810c(p, g + 0x1e0, p);
        func_0206823c(g + 0x420, g + 0x42c, A);
        {
            u32 c2 = *(u32 *) (p + 0x20);
            u32 c1 = *(u32 *) (p + 0x1c);
            u32 c0 = *(u32 *) (p + 0x18);
            C[0]   = c0;
            C[1]   = c1;
            C[2]   = c2;
        }
        func_01ff89d0(A);
        func_0206810c(C, A, B);
        func_01ff89d0(B);
        func_0206810c(A, B, C);
        A[0]                = (u32) ((((s64) (s32) A[0] * 0x1338) + 0x800) >> 12);
        A[1]                = (u32) ((((s64) (s32) A[1] * 0x1338) + 0x800) >> 12);
        A[2]                = (u32) ((((s64) (s32) A[2] * 0x1338) + 0x800) >> 12);
        B[0]                = (u32) ((((s64) (s32) B[0] * 0x10d1) + 0x800) >> 12);
        B[1]                = (u32) ((((s64) (s32) B[1] * 0x10d1) + 0x800) >> 12);
        B[2]                = (u32) ((((s64) (s32) B[2] * 0x10d1) + 0x800) >> 12);
        C[0]                = (u32) ((((s64) (s32) C[0] * 0x10d1) + 0x800) >> 12);
        C[1]                = (u32) ((((s64) (s32) C[1] * 0x10d1) + 0x800) >> 12);
        C[2]                = (u32) ((((s64) (s32) C[2] * 0x10d1) + 0x800) >> 12);
        *(u32 *) (p + 0x0)  = A[0];
        *(u32 *) (p + 0x4)  = A[1];
        *(u32 *) (p + 0x8)  = A[2];
        *(u32 *) (p + 0xc)  = B[0];
        *(u32 *) (p + 0x10) = B[1];
        *(u32 *) (p + 0x14) = B[2];
        *(u32 *) (p + 0x18) = C[0];
        *(u32 *) (p + 0x1c) = C[1];
        *(u32 *) (p + 0x20) = C[2];
        func_01ff810c(p, g + 0x210, p);
    }
    if (*(s32 *) (g + 0x45c) < 0x1000) {
        func_01ff86bc(g + 0x79c, p, p, *(s32 *) (g + 0x45c));
    }
    *(u32 *) (p + 0x24) = s0;
    *(u32 *) (p + 0x28) = s4;
    *(u32 *) (p + 0x2c) = s8;
    func_0206ccdc(p, g + 0x79c);
    if (func_02027418(g) != 1) {
        return;
    }
    func_01ff8894(p, g + 0x1e0, g + 0x360);
}
