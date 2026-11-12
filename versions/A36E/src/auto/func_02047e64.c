/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02047e64 from projets/nintendogs-shiba-friends/src/donor/func_02047e64.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028114(u8 *p);
extern void func_02024e30(u8 *p, u32 n, s32 v);
extern s32 func_0203527c(u8 *p);
extern void func_0204824c(u8 *p, u32 n, s32 v);
void func_02047e64(u8 *param_1) {
    s32 x;
    s32 iVar2;

    x = func_02028114(param_1);
    func_02024e30(param_1, 11, ((s32) ((((s64) (x) * (s64) (93)) + 0x800) >> 12)));
    iVar2 = func_0203527c(param_1);
    func_0204824c(param_1, 1, iVar2);
}
