/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02105860 from projets/nintendogs-shiba-friends/src/donor/func_02105860.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_021555f4;
extern u32 func_020b89d8(u8 *p, int n);
extern u32 func_020b83e8(u8 *p, int n);
extern u32 func_020b9900(u8 *p, int n);
extern u32 func_020b8708(u8 *p, int n);
extern u32 func_020bc328(u8 *p, int n);
extern u32 func_020bc448(u8 *p, int n);
extern u32 func_020bd1d8(u8 *p, int n);
extern u32 func_020c2d14(u8 *p, int n);
extern u32 func_020c1cf0(u8 *p, int n);
extern u32 func_020c2cd0(u8 *p, int n);
extern u32 func_020c1e28(u8 *p, int n);
u32 func_020a54c0(void) {
    u8 *iVar4;
    u32 uVar3;

    iVar4 = data_021555f4;
    uVar3 = (u32) * (s16 *) (iVar4 + 0x84);
    switch (uVar3) {
        case 0:
            break;
        case 1:
            return func_020b89d8(iVar4 + 136, 4);
        case 2:
            return func_020b83e8(iVar4 + 256, 4);
        case 3:
            return func_020b9900(iVar4 + 264, 4);
        case 4:
            return func_020b8708(iVar4 + 324, 4);
        case 5:
            return func_020bc328(iVar4 + 436, 4);
        case 6:
            return func_020bc448(iVar4 + 496, 4);
        case 7:
            return func_020bd1d8(iVar4 + 540, 4);
        case 8:
            return func_020c2d14(iVar4 + 636, 4);
        case 9:
            return func_020c1cf0(iVar4 + 708, 4);
        case 10:
            return func_020c2cd0(iVar4 + 752, 4);
        case 11:
            return func_020c1e28(iVar4 + 792, 4);
    }
    return uVar3;
}
