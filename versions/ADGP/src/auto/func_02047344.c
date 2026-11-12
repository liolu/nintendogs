/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02047344 from projets/nintendogs-shiba-friends/src/donor/func_02047344.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028124(u8 *p);
extern void func_02025264(u8 *p, u32 a, s32 b);
extern s32 func_0204754c(u8 *p, u32 a);
extern s32 func_0203567c(u8 *p);
extern void func_0204fc38(u8 *p);
void func_02047344(u8 *param_1) {
    s32 v;

    v = func_02028124(param_1);
    func_02025264(param_1, 9, ((s32) (((s64) (v) * (512) + 0x800) >> 12)));
    if (func_0204754c(param_1, 1) != 0) {
        return;
    }
    if (func_0203567c(param_1) != 0) {
        func_0204fc38(param_1);
        return;
    }
}
