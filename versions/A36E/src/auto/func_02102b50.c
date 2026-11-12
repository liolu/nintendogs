/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02105860 from projets/nintendogs-shiba-friends/src/donor/func_02105860.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_02154ae4;
extern u32 func_021159d4(u8 *p, int n);
extern u32 func_021153e4(u8 *p, int n);
extern u32 func_021168a4(u8 *p, int n);
extern u32 func_02115704(u8 *p, int n);
extern u32 func_021192c4(u8 *p, int n);
extern u32 func_021193e4(u8 *p, int n);
extern u32 func_0211a174(u8 *p, int n);
extern u32 func_0211fd70(u8 *p, int n);
extern u32 func_0211ed4c(u8 *p, int n);
extern u32 func_0211fd2c(u8 *p, int n);
extern u32 func_0211ee84(u8 *p, int n);
u32 func_02102b50(void) {
    u8 *iVar4;
    u32 uVar3;

    iVar4 = data_02154ae4;
    uVar3 = (u32) * (s16 *) (iVar4 + 0x84);
    switch (uVar3) {
        case 0:
            break;
        case 1:
            return func_021159d4(iVar4 + 136, 4);
        case 2:
            return func_021153e4(iVar4 + 256, 4);
        case 3:
            return func_021168a4(iVar4 + 264, 4);
        case 4:
            return func_02115704(iVar4 + 324, 4);
        case 5:
            return func_021192c4(iVar4 + 436, 4);
        case 6:
            return func_021193e4(iVar4 + 496, 4);
        case 7:
            return func_0211a174(iVar4 + 540, 4);
        case 8:
            return func_0211fd70(iVar4 + 636, 4);
        case 9:
            return func_0211ed4c(iVar4 + 708, 4);
        case 10:
            return func_0211fd2c(iVar4 + 752, 4);
        case 11:
            return func_0211ee84(iVar4 + 792, 4);
    }
    return uVar3;
}
