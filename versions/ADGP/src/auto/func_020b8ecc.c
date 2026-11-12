/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b8ecc from projets/nintendogs-shiba-friends/src/donor/func_020b8ecc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02142508;
extern u8 *data_021592a8;
extern u8 *data_02158e90;
extern u8 data_0212f6ac;
extern s32 *func_02093edc(u8 *p);
extern s32 *func_0208fa84(u32 a);
extern s32 *func_02090a64(u32 a, u32 b, u32 c);
s32 *func_020b8ecc(u32 param_1) {
    s32 *piVar1;
    s32 *piVar2;

    piVar2 = (s32 *) &data_02142508;
    switch (param_1) {
        case 0x30000:
            piVar1 = func_02093edc(*(u8 **) (data_021592a8 + 0x140));
            if (piVar1 != ((void *) 0)) {
                piVar2 = piVar1 + 3;
            }
            break;
        case 0x30003:
            piVar2 = func_0208fa84(*(u16 *) (*(u8 **) (data_021592a8 + 0x13c) + 2));
            break;
        case 0x30006:
            piVar2 = func_02090a64(*(u32 *) (data_02158e90 + 4),
                                   *(u32 *) (&data_0212f6ac + *(u16 *) (*(u8 **) (data_021592a8 + 0x13c) + 2) * 28), 0);
            break;
    }
    return piVar2;
}
