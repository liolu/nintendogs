/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02046e90 from projets/nintendogs-shiba-friends/src/donor/func_02046e90.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern u32 func_02028114(u8 *p);
extern void func_02024f08(u8 *p, s32 a, s32 b);
extern s32 func_0204722c(u8 *p, s32 a);
extern s32 func_0203535c(u8 *p);
extern void func_0204f918(u8 *p);
void func_02046e90(u8 *param_1) {
    u32 uVar1;
    s32 iVar2;

    uVar1 = func_02028114(param_1);
    func_02024f08(param_1, 1, -(s32) (u32) (((s64) (s32) uVar1 * 491 + 0x800) >> 12));
    iVar2 = func_0204722c(param_1, 1);
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_0203535c(param_1);
    if (iVar2 != 0) {
        func_0204f918(param_1);
        return;
    }
}
