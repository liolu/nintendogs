/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0204828c from projets/nintendogs-shiba-friends/src/donor/func_0204828c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028114(u8 *p);
extern void func_02024fe0(u8 *p, u32 v);
extern s32 func_0203535c(u8 *p);
extern void func_02048360(u8 *p, u32 a, s32 b);
void func_0204828c(u8 *p) {
    s32 x;
    s32 iVar2;

    x = func_02028114(p);
    func_02024fe0(p, ((u32) ((((s64) (x) * (102)) + 0x800) >> 12)));
    iVar2 = func_0203535c(p);
    func_02048360(p, 0, iVar2);
}
