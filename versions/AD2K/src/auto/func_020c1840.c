/* compiler: 1.2/base */
/* func_020d7cc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Obj;

extern u32 func_020d4524(u8 *p, u32 i, s32 *out);
extern void func_02063658(s32 *a, s32 *b, s32 *c);
extern s32 func_02063050(s32 v);
extern u32 func_020636c0(s32 a, s32 b);
extern void func_01ffdabc(s32 *out, s32 a, s32 b);
extern void func_01ffdadc(s32 *out, s32 a, s32 b);
extern void func_01ffdaf8(s32 *out, s32 a, s32 b);
extern void func_01ffdbc8(s32 *a, s32 *b, s32 *c);

typedef struct {
    s32 m[12];
} Mtx43;
typedef struct {
    u8 hdr[32];
    Mtx43 mtx[3];
} Blk;

static inline s32 FXI(s32 a, s32 b) {
    s64 t = (s64) a * (s64) b;
    return (s32) ((t + 0x800) >> 12);
}

static inline u32 Blend64(s32 x) {
    s64 p = (s64) x * (s64) 0x28be60db9391LL + ((s64) 2048 << 32);
    return (((u32) (p >> 32)) << 4) >> 16;
}

void func_020c1840(u8 *p1) {
    Blk *blk;
    s32 i;
    u32 uVar7;
    s32 A[3];
    s32 B[3];
    s32 C[3];
    s32 b4[12];
    s32 a84[12];
    s32 a54[12];
    s32 iv5;
    u32 uVar6;
    u32 uVar11;

    blk = *(Blk **) (p1 + 0x214);
    func_01ffd77c(((Obj *) p1)->unk_98);
    for (i = 0; i < 3; i++) {
        func_020d4524((u8 *) blk, i, A);
        func_020d4524((u8 *) blk, i + 1, B);
        func_02063658(B, A, C);
        iv5    = func_02063050(FXI((C[2]), (C[2])) + FXI((C[0]), (C[0])));
        uVar6  = func_020636c0(C[1], iv5);
        uVar11 = (u16) (-(s32) Blend64((s32) uVar6));
        uVar7  = func_020636c0(C[0], C[2]);
        uVar7  = Blend64((s32) uVar7);
        if (C[1] > 0) {
            uVar6 = (u32) (-(s32) uVar7);
        } else {
            uVar6 = uVar7;
        }
        func_01ffdabc(b4, data_02128a8c[((s32) uVar11 >> 4) * 2], data_02128a8c[((s32) uVar11 >> 4) * 2 + 1]);
        func_01ffdadc(a84, data_02128a8c[((s32) uVar7 >> 4) * 2], data_02128a8c[((s32) uVar7 >> 4) * 2 + 1]);
        func_01ffdaf8(a54, data_02128a8c[((s32) (u16) uVar6 >> 4) * 2], data_02128a8c[((s32) (u16) uVar6 >> 4) * 2 + 1]);
        func_01ffdbc8(b4, a84, blk->mtx[i].m);
        func_01ffdbc8(a54, blk->mtx[i].m, blk->mtx[i].m);
    }
}
