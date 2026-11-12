/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020c8e64 from projets/nintendogs-shiba-friends/src/donor/func_020c8e64.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_021534c8;
extern void func_0200718c(u32 *a, s32 *b);
extern s32 func_0208f68c(u32 *a, u32 *b, s32 *c);
s32 func_02090c70(void) {
    u32 auStack_28[4];
    s32 aiStack_18[4];
    u32 iVar1;
    u32 *p;

    iVar1 = *(u32 *) ((u8 *) data_021534c8 + 0x141c);
    p     = (u32 *) (iVar1 + 0x60);
    func_0200718c(auStack_28, aiStack_18);
    return func_0208f68c(p, auStack_28, aiStack_18);
}
