/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020da204 from projets/nintendogs-shiba-friends/src/donor/func_020da204.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_02154934;
extern void func_020ca528(s32 a);
extern s32 func_020c90bc(s32 a);
s32 func_020c9e4c(s32 p1) {
    s32 iVar3;
    s16 v;

    v = ((s16 *) *(u8 **) &data_02154934)[p1];
    if (v == 0) {
        return 1;
    }
    if (v == 2) {
        ((u16 *) *(u8 **) &data_02154934)[p1] = 0;
        iVar3                                 = *(s32 *) ((u8 *) *(u8 **) &data_02154934 + p1 * 4 + 8);
        if (iVar3 != 0) {
            func_020ca528(iVar3);
            *(s32 *) ((u8 *) *(u8 **) &data_02154934 + 8 + ((u32) p1 << 2)) = 0;
        }
        iVar3 = func_020c90bc(p1);
        if (iVar3 != 0) {
            return 1;
        }
    }
    return 0;
}
