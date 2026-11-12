/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02105860 from projets/nintendogs-shiba-friends/src/donor/func_02105860.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_021592c8;
extern u32 func_020cee3c(u8 *p, int n);
extern u32 func_020ce84c(u8 *p, int n);
extern u32 func_020cfd64(u8 *p, int n);
extern u32 func_020ceb6c(u8 *p, int n);
extern u32 func_020d278c(u8 *p, int n);
extern u32 func_020d28ac(u8 *p, int n);
extern u32 func_020d363c(u8 *p, int n);
extern u32 func_020d9218(u8 *p, int n);
extern u32 func_020d81f4(u8 *p, int n);
extern u32 func_020d91d4(u8 *p, int n);
extern u32 func_020d832c(u8 *p, int n);
u32 func_020bb924(void) {
    u8 *iVar4;
    u32 uVar3;

    iVar4 = data_021592c8;
    uVar3 = (u32) * (s16 *) (iVar4 + 0x84);
    switch (uVar3) {
        case 0:
            break;
        case 1:
            return func_020cee3c(iVar4 + 136, 4);
        case 2:
            return func_020ce84c(iVar4 + 256, 4);
        case 3:
            return func_020cfd64(iVar4 + 264, 4);
        case 4:
            return func_020ceb6c(iVar4 + 324, 4);
        case 5:
            return func_020d278c(iVar4 + 436, 4);
        case 6:
            return func_020d28ac(iVar4 + 496, 4);
        case 7:
            return func_020d363c(iVar4 + 540, 4);
        case 8:
            return func_020d9218(iVar4 + 636, 4);
        case 9:
            return func_020d81f4(iVar4 + 708, 4);
        case 10:
            return func_020d91d4(iVar4 + 752, 4);
        case 11:
            return func_020d832c(iVar4 + 792, 4);
    }
    return uVar3;
}
