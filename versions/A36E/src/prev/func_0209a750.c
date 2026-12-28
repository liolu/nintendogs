/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209d334 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209d334.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    u8 pad[12];
    s16 h12;
} Ent;
extern u32 data_021535e8;
extern s32 func_020bca1c(void);
extern s32 func_0209e998(void *p, s32 a, s32 b, s32 c);
extern void func_02070260(void *p, s32 a, s32 b);
s32 func_0209a750(Ent *param_1, s32 param_2, s32 param_3) {
    s32 ret;
    u8 *g;

    ret = 0;
    if (func_020bca1c() != -11) {
        g   = (u8 *) &data_021535e8;
        ret = func_0209e998(g, param_1->h12, 8, param_3);
        func_02070260(g, 0, param_2);
    }
    return ret;
}
