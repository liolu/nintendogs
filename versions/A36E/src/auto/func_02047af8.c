/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02047af8 from projets/nintendogs-shiba-friends/src/donor/func_02047af8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028114(u32 p);
extern s32 func_02024e30(u32 p, u32 a, s32 v);
extern void func_02024d30(u32 p, u32 a, u32 b, s32 v);
extern void func_020484b0(u32 p, u32 a);
void func_02047af8(u32 p) {
    s32 x;

    x = func_02028114(p);
    if (func_02024e30(p, 22, ((s32) (((s64) (x) * (93) + 0x800) >> 12))) == 0) {
        x = func_02028114(p);
        func_02024d30(p, 23, 44, ((s32) (((s64) (x) * (186) + 0x800) >> 12)));
    }
    func_020484b0(p, 7);
}
