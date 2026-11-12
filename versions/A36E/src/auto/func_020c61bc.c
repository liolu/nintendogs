/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d658c from projets/nintendogs-shiba-friends/src/donor/func_020d658c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 func_02104ac8(u8 *p);
extern u32 func_02104ad8(u8 *p);
extern u32 func_0210645c(u8 *p);
u32 func_020c61bc(u8 *param_1) {
    u32 *iVar5;
    s32 iVar4;
    u32 *q;

    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            return func_02104ac8(param_1);
        case 1:
            break;
        case 2:
            iVar5 = *(u32 **) (param_1 + 0x214);
            iVar4 = 0;
            do {
                q     = iVar5 + iVar4;
                q[8]  = 0;
                iVar4 = iVar4 + 1;
            } while (iVar4 < 7);
            return func_02104ad8(param_1);
        case 3:
            *(u32 *) (param_1 + 0xa8) = 0;
            return (u32) param_1;
        case 4:
            return func_0210645c(param_1);
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 8:
            break;
    }
    return (u32) param_1;
}
