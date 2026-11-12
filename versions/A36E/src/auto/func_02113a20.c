/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02116300 from projets/nintendogs-shiba-friends/src/donor/func_02116300.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed int s32;
typedef signed long long s64;
typedef struct {
    s32 v[3];
} Vec3;
extern s32 func_021102a8(Vec3 *out);
extern void func_020678c4(Vec3 *a, Vec3 *b, Vec3 *out);
extern void func_02114670(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *p, Vec3 *v);
extern void func_02113dec(Vec3 *a, Vec3 *b, Vec3 *p, Vec3 *q, Vec3 *d, s32 flag);
extern void func_02067890(Vec3 *a, Vec3 *b, Vec3 *out);
extern void func_02006a20(Vec3 *a, Vec3 *out);
extern void func_02067760(Vec3 *a, Vec3 *b, Vec3 *out);
extern s32 func_0206784c(Vec3 *a, Vec3 *b);
extern s32 func_020672f4(s32 a, s32 b);
extern s32 func_02067ca8(s32 x);
extern s32 func_0206768c(Vec3 *v);
extern void func_01ff832c(s32 x, Vec3 *b, Vec3 *p, Vec3 *a);
extern s32 data_02149500;
extern s32 data_02149508;
void func_02113a20(s32 *param_1, Vec3 *param_2, s32 param_3, s32 param_4) {
    Vec3 A, B, C, D, P, E, F, G, H, K, I, J, L, M, N, O, T, R, S, U;
    s32 r4, v1, v2, t, w, x, iv8;

    r4 = func_021102a8(&A);
    if (r4 == 0) {
        return;
    }
    if (param_4 != 0) {
        func_020678c4((Vec3 *) (param_4 + 0xbc), &A, &A);
        A.v[0] = ((s32) ((((s64) (A.v[0])) * (0x800) + 0x800) >> 12));
        A.v[1] = ((s32) ((((s64) (A.v[1])) * (0x800) + 0x800) >> 12));
        A.v[2] = ((s32) ((((s64) (A.v[2])) * (0x800) + 0x800) >> 12));
    }
    P = *param_2;
    func_02114670(&D, &C, &B, &P, &A);
    func_02113dec(&E, &F, &P, &B, &D, param_4);
    func_02067890(&E, &P, &G);
    func_02067890(&F, &P, &H);
    I = G;
    J = H;
    func_02006a20(&I, &I);
    func_02006a20(&J, &J);
    func_020678c4(&I, &J, &K);
    func_02006a20(&K, &K);
    func_02067760(&C, &K, &D);
    func_02006a20(&D, &D);
    func_02067760(&D, &C, &B);
    v1 = func_0206784c(&G, &B);
    t  = func_0206784c(&G, &D);
    if (t <= 0) {
        t = -t;
    }
    v1 = func_020672f4(t, v1);
    func_02113dec(&L, &M, &P, &B, &C, param_4);
    func_02067890(&L, &P, &N);
    func_02067890(&M, &P, &O);
    R = N;
    S = O;
    func_02006a20(&R, &R);
    func_02006a20(&S, &S);
    func_020678c4(&R, &S, &T);
    func_02006a20(&T, &T);
    func_02067760(&T, &D, &C);
    func_02006a20(&C, &C);
    func_02067760(&D, &C, &B);
    w = func_0206784c(&N, &B);
    if (func_0206784c(&N, &C) > 0) {
        x = func_0206784c(&N, &C);
    } else {
        x = -func_0206784c(&N, &C);
    }
    v2 = func_020672f4(x, w);
    func_02067890(&A, &P, &U);
    iv8 = func_0206768c(&U);
    func_01ff832c(iv8, &B, &P, &A);
    iv8 = func_020672f4(v1, param_3);
    if (iv8 < v2) {
        iv8 = v2;
    }
    param_1[9] = (s32) ((((s64) func_02067ca8(iv8)) * 0x1680000 + 0x80000) >> 20);
    if (r4 == 1 && param_4 == 0) {
        param_1[9] = data_02149500;
    } else if (param_1[9] > data_02149508) {
        param_1[9] = data_02149508;
    }
    *(Vec3 *) param_1       = P;
    *(Vec3 *) (param_1 + 3) = A;
    param_1[6]              = 0;
    param_1[7]              = 0x1000;
    param_1[8]              = 0;
}
