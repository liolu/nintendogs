/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02114454 from projets/nintendogs-shiba-friends/src/donor/func_02114454.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef struct {
    u32 w[3];
} V3;
extern s32 data_02142d70;
extern s32 data_02142bd4;
extern s32 data_02142bd8;
extern s32 data_02142bdc;
extern s32 data_02142be0;
extern s32 data_02142be4;
extern s32 data_02142be8;
extern s32 data_02142bf0;
extern s32 data_02142bec;
extern void func_02006a30(s32 *a, s32 *b);
extern void func_01ff832c(s32 k, s32 *a, s32 *b, s32 *c);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02028130(s32 a);
extern s32 func_020be2ac(void);
extern s32 func_02033f14(void);
extern s32 func_02068088(s32 a, s32 b);
extern s16 func_02068868(s32 a, s32 b);
void func_020ca970(s32 *p, s32 *src, s32 p3) {
    s32 A[3];
    s32 B[3];
    s32 k;
    s32 r9;
    s32 r8;
    s32 r5;
    s32 r4;
    s32 t;
    s32 v;
    s32 half;
    s32 q;
    s32 iVar5;
    s16 sv;
    s32 v7;

    *(V3 *) p = *(V3 *) src;
    A[0]      = -p[0];
    A[1]      = 0;
    A[2]      = -p[2];
    k         = data_02142d70;
    func_02006a30(A, A);
    B[0] = p[0];
    B[1] = 0;
    B[2] = p[2];
    func_01ff832c(k, A, B, p + 3);
    p[6] = 0;
    p[7] = 4096;
    p[8] = 0;
    r5   = 0;
    r4   = 0;
    r8   = 409600;
    r9   = 0;
    do {
        t = func_01ffdb08((s16) r9);
        if (t != 0) {
            v  = func_02028130(t);
            r5 = r5 + 1;
            if (r8 > v) {
                r8 = v;
            }
            if (r4 < v) {
                r4 = v;
            }
        }
        r9 = r9 + 1;
    } while (r9 < 3);
    iVar5 = func_020be2ac();
    half  = func_02033f14() / 2;
    if (r5 == 3) {
        q    = (half * 7) / 6;
        p[1] = data_02142bd8 + ((s32) (((s64) (data_02142bd4) * (q) + 0x800) >> 12));
    } else if (r5 == 2) {
        q    = (half * 3) / 2;
        p[1] = data_02142be0 + ((s32) (((s64) (data_02142bdc) * (q) + 0x800) >> 12));
    } else {
        q    = half * 2;
        p[1] = data_02142be8 + ((s32) (((s64) (data_02142be4) * (q) + 0x800) >> 12));
    }
    sv = func_02068868(func_02068088(q, p3), iVar5);
    v7 = (s32) ((((s64) (s32) sv * 0x1680000) + 0x80000) >> 20);
    if (v7 < data_02142bf0) {
        v7 = data_02142bf0;
    }
    if (v7 > data_02142bec) {
        v7 = data_02142bec;
    }
    p[9] = v7;
}
