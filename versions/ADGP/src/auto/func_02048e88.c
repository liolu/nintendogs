/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02048e88 from projets/nintendogs-shiba-friends/src/donor/func_02048e88.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028124(u8 *p);
extern s32 func_0202508c(u8 *p, u32 a, u32 b, s32 c);
extern void func_02025264(u8 *p, u32 a, s32 b);
extern s32 func_0203567c(u8 *p);
extern void func_020362f8(u8 *p);
extern void func_0202fcc0(u8 *p);
void func_02048e88(u8 *param_1) {
    s32 x;

    x = func_02028124(param_1);
    if (func_0202508c(param_1, 10, 20, ((s32) (((s64) (x) * (40) + 0x800) >> 12))) == 0) {
        x = func_02028124(param_1);
        func_02025264(param_1, 21, ((s32) (((s64) (x) * (102) + 0x800) >> 12)));
    }
    if (func_0203567c(param_1) != 0) {
        func_020362f8(param_1);
        func_0202fcc0(param_1);
    }
}
