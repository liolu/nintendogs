/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020485ac from projets/nintendogs-shiba-friends/src/donor/func_020485ac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028124(u8 *p);
extern void func_02024ff0(u8 *p, u32 v);
extern s32 func_0203567c(u8 *p);
extern void func_02048680(u8 *p, u32 a, s32 b);
void func_020485ac(u8 *p) {
    s32 x;
    s32 iVar2;

    x = func_02028124(p);
    func_02024ff0(p, ((u32) ((((s64) (x) * (102)) + 0x800) >> 12)));
    iVar2 = func_0203567c(p);
    func_02048680(p, 0, iVar2);
}
