/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02047f4c from projets/nintendogs-shiba-friends/src/donor/func_02047f4c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028114(u32 p);
extern void func_0202532c(u32 p, u32 v);
extern s32 func_0203527c(u32 p);
extern void func_02035ef8(u32 p);
extern void func_0202f8c0(u32 p);
void func_02047f4c(u32 param_1) {
    s32 uVar1;
    s64 t;
    s32 iVar2;

    uVar1 = func_02028114(param_1);
    t     = (s64) uVar1 * 109 + 0x800;
    func_0202532c(param_1, (u32) (t >> 12));
    iVar2 = func_0203527c(param_1);
    if (iVar2 != 0) {
        func_02035ef8(param_1);
        func_0202f8c0(param_1);
        return;
    }
    return;
}
