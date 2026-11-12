/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02048228 from projets/nintendogs-shiba-friends/src/donor/func_02048228.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028114(int p);
extern void func_02024fe0(int p, s32 v);
extern int func_0203535c(int p);
extern void func_02048360(int p, int a, int b);
void func_02048228(int param_1) {
    s32 uVar1;
    int iVar2;
    s64 v;

    uVar1 = func_02028114(param_1);
    v     = (s64) uVar1 * (s64) 102 + 0x800;
    func_02024fe0(param_1, -(s32) (u32) (v >> 12));
    iVar2 = func_0203535c(param_1);
    func_02048360(param_1, 0, iVar2);
}
