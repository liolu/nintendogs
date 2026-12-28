/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211e630 from projets/nintendogs-shiba-friends/src/donor/func_0211e630.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern s32 func_0211d2d4(u8 *p);
extern u8 *data_02154b50;
void func_0211bd54(u8 *param_1) {
    s32 iVar1 = func_0211d2d4(param_1);
    if (iVar1 != 0) {
        *(u32 *) (data_02154b50 + 0x28) = 0;
    }
}
