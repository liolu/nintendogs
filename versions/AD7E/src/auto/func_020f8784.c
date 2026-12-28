/* compiler: 1.2/base */
/* func_020e62a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x4];
    u16 unk_a6;
    u8 unk_a8[0xc];
    s32 unk_b4;
    u8 unk_b8[0x10];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0xc];
    s32 unk_f8;
    u8 unk_fc[0x118];
    s32 *unk_214;
} Obj;

typedef struct {
    s32 w[3];
} T3;
typedef struct {
    s32 w[11];
} T11;
typedef struct {
    s32 w[12];
} T12;
typedef struct {
    T11 tbl;   /* sp+96  */
    T11 loc2;  /* sp+140 */
    T3 X;      /* sp+184 */
    T3 Y;      /* sp+196 */
    T3 Z;      /* sp+208 */
} FT;

extern void func_020f8fb4(void);
extern void func_020f8f4c(void);
extern void func_020f8f30(void);
extern void func_020f8f10(void);
extern u32 _s32_div_f(u32 a, u32 b);
extern void func_020931fc(u8 *p, s32 a);
extern void func_020684c8(s32 *a, s32 *b, s32 *c);
extern void func_02006aa0(s32 *a, s32 *b);
extern void func_0206862c(s32 *a, s32 *b, s32 *c);
extern void func_020f8dbc(u8 *p);
extern void func_02115a94(s32 a);
extern u32 func_0209d0c8(u32 a, s32 b);
extern void func_0209b264(u8 *p, s32 a, s32 *b, s32 *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);

static inline void vset3(s32 *d, s32 a, s32 b, s32 c) {
    d[0] = a;
    d[1] = b;
    d[2] = c;
}

void func_020f8784(u8 *p1) {
    FT f;
    s32 *piVar3 = ((Obj *) p1)->unk_214;
    T3 A        = {{0, 0, 0}};
    T3 B;
    s32 n;
    u32 idx;
    s32 iv;
    s32 t;
    s32 *pv;
    s32 d;

    ((Obj *) p1)->unk_b4 += *(s32 *) (*(s32 **) piVar3);
    if (piVar3[4] != 0 && piVar3[5] != 0) {
        n = piVar3[1];
        if (n > 0) {
            T12 loc          = *(T12 *) (p1 + 0x3c);
            *(T11 *) f.tbl.w = *(T11 *) data_0214a848;
            idx              = _s32_div_f(n, piVar3[2]);
            t                = f.tbl.w[idx];
            A.w[0]           = ((s32) (((s64) (loc.w[6]) * (t) + 0x800) >> 12));
            A.w[2]           = ((s32) (((s64) (loc.w[8]) * (t) + 0x800) >> 12));
        }
    }
    *(T3 *) (piVar3 + 7) = A;
    if (piVar3[4] == 0) {
        func_020931fc(p1, *(s32 *) (*(s32 **) piVar3 + 0x5c / 4));
        vset3(f.X.w, ((Obj *) p1)->unk_c8, ((Obj *) p1)->unk_cc, ((Obj *) p1)->unk_d0);
        vset3(f.Y.w, ((Obj *) p1)->unk_d4, ((Obj *) p1)->unk_d8, ((Obj *) p1)->unk_dc);
        func_020684c8(f.X.w, f.Y.w, f.Z.w);
        func_02006aa0(f.X.w, f.X.w);
        func_02006aa0(f.Z.w, f.Z.w);
        func_020684c8(f.Z.w, f.X.w, f.Y.w);
        ((Obj *) p1)->unk_c8 = f.X.w[0];
        ((Obj *) p1)->unk_cc = f.X.w[1];
        ((Obj *) p1)->unk_d0 = f.X.w[2];
        ((Obj *) p1)->unk_d4 = f.Y.w[0];
        ((Obj *) p1)->unk_d8 = f.Y.w[1];
        ((Obj *) p1)->unk_dc = f.Y.w[2];
        ((Obj *) p1)->unk_e0 = f.Z.w[0];
        ((Obj *) p1)->unk_e4 = f.Z.w[1];
        ((Obj *) p1)->unk_e8 = f.Z.w[2];
    }
    func_0206862c((s32 *) (p1 + 0xb0), A.w, B.w);
    func_0206862c((s32 *) (p1 + 0xbc), B.w, (s32 *) (p1 + 0xbc));
    func_020f8dbc(p1);
    pv                = ((Obj *) p1)->unk_214;
    *(T11 *) f.loc2.w = *(T11 *) data_0214a81c;
    idx               = _s32_div_f(pv[1], pv[2]);
    pv[1] -= (d = f.loc2.w[idx]);
    if (pv[1] < 0x78000) {
        ((Obj *) p1)->unk_a6 = 1;
    }
    if (pv[1] < 0) {
        pv[1]                = 0;
        ((Obj *) p1)->unk_a6 = 2;
    }
    if (pv[1] > 0) {
        func_02115a94(d);
    } else {
        func_02115a94(0);
    }
    iv = func_0209d0c8(((Obj *) p1)->unk_a0, ((Obj *) p1)->unk_f8);
    func_0209b264(p1, ((Obj *) p1)->unk_f8, (s32 *) (p1 + 0xfc), (s32 *) (p1 + 0x108), iv, (s32) func_020f8fb4, 0,
                  (s32) func_020f8f4c, (s32) func_020f8f30, (s32) func_020f8f10);
}
