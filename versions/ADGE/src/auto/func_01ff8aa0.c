/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x99];
    signed char unk_99;
    u8 unk_9a[0x3c2];
    s32 unk_45c;
} Unk1;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Obj;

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

void func_01ff8aa0(u32 unused, Obj *p) {
    Unk1 *g = (Unk1 *) ((u8 *) *(u32 *) &data_027c0b64);
    u32 A[3];
    u32 B[3];
    u32 C[3];
    u32 s0;
    u32 s4;
    u32 s8;

    s8 = p->unk_2c;
    s4 = p->unk_28;
    s0 = p->unk_24;
    if (g->unk_99 == 0) {
        func_01ff9184((u8 *) g, (u8 *) p, 1);
    } else {
        func_01ff810c((u8 *) p, (u8 *) g + 0x1e0, (u8 *) p);
        func_0206823c((u8 *) g + 0x420, (u8 *) g + 0x42c, A);
        {
            u32 c2 = p->unk_20;
            u32 c1 = p->unk_1c;
            u32 c0 = p->unk_18;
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
        p->unk_00  = A[0];
        p->unk_04  = A[1];
        p->unk_08  = A[2];
        p->unk_0c  = B[0];
        p->unk_10 = B[1];
        p->unk_14 = B[2];
        p->unk_18 = C[0];
        p->unk_1c = C[1];
        p->unk_20 = C[2];
        func_01ff810c((u8 *) p, (u8 *) g + 0x210, (u8 *) p);
    }
    if (g->unk_45c < 0x1000) {
        func_01ff86bc((u8 *) g + 0x79c, (u8 *) p, (u8 *) p, g->unk_45c);
    }
    p->unk_24 = s0;
    p->unk_28 = s4;
    p->unk_2c = s8;
    func_0206ccdc((u8 *) p, (u8 *) g + 0x79c);
    if (func_02027418((u8 *) g) != 1) {
        return;
    }
    func_01ff8894((u8 *) p, (u8 *) g + 0x1e0, (u8 *) g + 0x360);
}
