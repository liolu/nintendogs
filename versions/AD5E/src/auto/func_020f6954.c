/* compiler: 1.2/base */
/* func_020ec16c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

extern s32 func_02028108(u8 *p);
extern s32 func_02028120(u8 *p);
extern void func_0202761c(u8 *p, s32 *a);
extern void func_02027168(u8 *p, s32 *a, s32 n);
extern void func_01ff832c(s32 r, s32 *a, s32 *b, s32 *c);

typedef struct {
    s32 w[3];
} T3;

void func_020f6954(s32 *out, u8 *p1, s32 p2) {
    s32 la[3];
    s32 F[9];
    s32 o[3];
    s32 out3[3];
    s32 buf[13];
    s32 v3;
    s32 v4;
    s32 a;
    s32 b;
    s32 t10;
    s32 R;
    s32 c1;
    s32 v;
    s32 w;
    s32 w2;
    s32 w3;
    s32 X1;
    s32 Y;
    s32 Z;
    s32 S;
    s32 T;
    s32 U;
    s32 Q1;
    s32 Q2;
    s32 Q3;
    s32 p6;
    s32 t4;
    Obj *rec;
    Unk1 *q;

    a   = func_02028108(p1);
    b   = func_02028120(p1);
    rec = (Obj *) (data_02132518 + p2 * 168);
    func_0202761c(p1, la);
    func_02027168(p1, buf, 11);
    F[0] = buf[0];
    F[1] = buf[1];
    F[2] = buf[2];
    v3   = buf[3];
    t4   = buf[5];
    v4   = buf[4];
    F[3] = v3;
    F[4] = v4;
    F[5] = t4;
    F[6] = buf[6];
    F[7] = buf[7];
    F[8] = buf[8];

    c1 = rec->unk_01;
    if (c1 != 0) {
        v   = *(s16 *) (data_02132264 + c1 * 138 + a * 6 + 2);
        t10 = ((s32) (((s64) v * (b) + 0x800) >> 12));
    } else {
        t10 = b;
    }

    q    = (Unk1 *) ((u8 *) rec + a * 6);
    w    = q->unk_04;
    F[0] = ((s32) (((s64) (F[0]) * (w) + 0x800) >> 12));
    F[1] = ((s32) (((s64) (F[1]) * (w) + 0x800) >> 12));
    F[2] = ((s32) (((s64) (F[2]) * (w) + 0x800) >> 12));

    w2   = q->unk_06;
    F[3] = ((s32) (((s64) (F[3]) * (w2) + 0x800) >> 12));
    X1   = F[0] + F[3];
    F[4] = ((s32) (((s64) (F[4]) * (w2) + 0x800) >> 12));
    Y    = F[1] + F[4];
    F[5] = ((s32) (((s64) (F[5]) * (w2) + 0x800) >> 12));
    Z    = F[2] + F[5];

    w3 = q->unk_08;

    F[3] = v3;
    F[4] = v4;
    F[5] = t4;
    p6   = ((s32) (((s64) (F[6]) * (w3) + 0x800) >> 12));
    F[6] = p6;
    S    = p6 + X1;
    F[7] = ((s32) (((s64) (F[7]) * (w3) + 0x800) >> 12));
    F[8] = ((s32) (((s64) (F[8]) * (w3) + 0x800) >> 12));
    T    = F[7] + Y;
    U    = F[8] + Z;

    Q1   = ((s32) (((s64) b * (S) + 0x800) >> 12));
    o[0] = la[0] + Q1;
    Q2   = ((s32) (((s64) b * (T) + 0x800) >> 12));
    o[1] = la[1] + Q2;
    Q3   = ((s32) (((s64) b * (U) + 0x800) >> 12));
    o[2] = la[2] + Q3;

    R = ((s32) (((s64) t10 * (0x800) + 0x800) >> 12));
    func_01ff832c(R, &F[3], o, out3);

    *(T3 *) out = *(T3 *) out3;
}
