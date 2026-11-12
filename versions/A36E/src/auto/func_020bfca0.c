/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020fa3ec from projets/nintendogs-shiba-friends/src/donor/func_020fa3ec.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_021539a8[];
extern u32 data_02154908;
extern u32 func_020bd30c(void);
u32 func_020bfca0(void) {
    u32 iVar1;
    u32 uVar2;
    u32 t;
    iVar1 = func_020bd30c();
    if (iVar1 == 0) {
        return 0;
    }
    uVar2 = *(u32 *) (data_021539a8 + 0x10);
    if (uVar2 <= 300) {
        goto reset;
    }
    t = (uVar2 * 7) / 10;
    if (*(u32 *) (data_021539a8 + 0x14) <= t) {
        goto reset;
    }
    t = (uVar2 * 8) / 100;
    if (*(u32 *) (data_021539a8 + 0x18) >= t) {
        goto reset;
    }
    if (data_02154908 < 0xffff) {
        data_02154908 = data_02154908 + 1;
    }
    if (data_02154908 != 4) {
        goto zero;
    }
    return 1;
reset:
    data_02154908 = 0;
zero:
    return 0;
}
