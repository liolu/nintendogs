/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020c4fcc from projets/nintendogs-shiba-friends/src/donor/func_020c4fcc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_0207c770(u8 *p, u32 v);
void func_0208cd80(u8 *p, u32 v) {
    void (*fp)(u8 *, u32) = func_0207c770;
    fp(p + 60, (u16) v);
}
