/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d7c38 from projets/nintendogs-shiba-friends/src/donor/func_020d7c38.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_02068270(u32 *a, u32 *b, u32 *c);
extern void func_020a7ea0(u8 *p, int v);
extern void func_0206810c(u32 *a, u32 *b, u32 *c);
extern void func_02006a20(u32 *a, u32 *b);
extern int func_020b1d6c(int a, int b);
extern void func_020aff08(u8 *p, int a, void *b, void *c, int d, void *e, int f, void *g, void *h, void *i);
extern void func_020fbe60(void);
extern void func_020fbe34(void);
extern void func_020fbe1c(void);
extern void func_020fbda4(void);
void func_020fbc30(u8 *param_1) {
    int iVar1;
    u32 *puVar2;
    u32 X[3];
    u32 Y[3];
    u32 Z[3];

    puVar2                    = *(u32 **) (param_1 + 0x214);
    *(int *) (param_1 + 0xb4) = *(int *) (param_1 + 0xb4) - 82;
    func_02068270((u32 *) (param_1 + 188), (u32 *) (param_1 + 176), (u32 *) (param_1 + 188));
    func_020a7ea0(param_1, 0x470);
    {
        u32 a2 = *(u32 *) (param_1 + 0xd0);
        u32 a1 = *(u32 *) (param_1 + 0xcc);
        X[0]   = *(u32 *) (param_1 + 0xc8);
        X[1]   = a1;
        X[2]   = a2;
    }
    {
        u32 b2 = *(u32 *) (param_1 + 0xdc);
        u32 b1 = *(u32 *) (param_1 + 0xd8);
        Y[0]   = *(u32 *) (param_1 + 0xd4);
        Y[1]   = b1;
        Y[2]   = b2;
    }
    func_0206810c(X, Y, Z);
    func_02006a20(X, X);
    func_02006a20(Z, Z);
    func_0206810c(Z, X, Y);
    *(u32 *) (param_1 + 0xc8) = X[0];
    *(u32 *) (param_1 + 0xcc) = X[1];
    *(u32 *) (param_1 + 0xd0) = X[2];
    *(u32 *) (param_1 + 0xd4) = Y[0];
    *(u32 *) (param_1 + 0xd8) = Y[1];
    *(u32 *) (param_1 + 0xdc) = Y[2];
    *(u32 *) (param_1 + 0xe0) = Z[0];
    *(u32 *) (param_1 + 0xe4) = Z[1];
    *(u32 *) (param_1 + 0xe8) = Z[2];
    iVar1                     = func_020b1d6c(*(u16 *) (param_1 + 0xa0), *(int *) (param_1 + 0xf8));
    func_020aff08(param_1, *(int *) (param_1 + 0xf8), param_1 + 0xfc, param_1 + 0x108, iVar1, (void *) func_020fbe60, 0,
                  (void *) func_020fbe34, (void *) func_020fbe1c, (void *) func_020fbda4);
    *(u32 *) (param_1 + 0xa8) = 0x1f40000;
    *puVar2                   = *puVar2 + 1;
    if (*puVar2 > 0xb4) {
        *(u16 *) (param_1 + 0xa6) = 2;
    }
}
