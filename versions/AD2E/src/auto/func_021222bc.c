/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021222bc from projets/nintendogs-shiba-friends/src/donor/func_021222bc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0214cadc;
extern u8 *data_0215a064;
extern u8 *data_02159e30;
extern u8 data_02130fb4;
extern s32 *func_020cf000(u8 *p);
extern s32 *func_020cac38(u32 a);
extern s32 *func_020cbbe8(u32 a, u32 b, u32 c);
s32 *func_021222bc(u32 param_1) {
    s32 *piVar1;
    s32 *piVar2;

    piVar2 = (s32 *) &data_0214cadc;
    switch (param_1) {
        case 0x30000:
            piVar1 = func_020cf000(*(u8 **) (data_0215a064 + 0x140));
            if (piVar1 != ((void *) 0)) {
                piVar2 = piVar1 + 3;
            }
            break;
        case 0x30003:
            piVar2 = func_020cac38(*(u16 *) (*(u8 **) (data_0215a064 + 0x13c) + 2));
            break;
        case 0x30006:
            piVar2 = func_020cbbe8(*(u32 *) (data_02159e30 + 4),
                                   *(u32 *) (&data_02130fb4 + *(u16 *) (*(u8 **) (data_0215a064 + 0x13c) + 2) * 28), 0);
            break;
    }
    return piVar2;
}
