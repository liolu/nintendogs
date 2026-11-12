/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a4ca0 from projets/nintendogs-shiba-friends/src/donor/func_020a4ca0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_021538c0;
s32 func_020a4ca0(void) {
    s32 r = -1;
    s16 i = 0;
    u8 *b = (u8 *) data_021538c0 + 0x20;
    do {
        if (*(u16 *) b & 4) {
            r = i;
            break;
        }
        i = i + 1;
        b = b + 20;
    } while (i < 3);
    return r;
}
