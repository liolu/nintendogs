/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a8914 from projets/nintendogs-shiba-friends/src/donor/func_020a8914.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_02159294;
void func_020a8914(void) {
    s32 i                                       = 0;
    *(s32 *) (*(u8 *volatile *) &data_02159294) = -1;
    do {
        *(s16 *) ((*(u8 *volatile *) &data_02159294) + i * 2 + 4) = -1;
        *(s32 *) ((*(u8 *volatile *) &data_02159294) + i * 4 + 8) = 1;
        i                                                         = (s16) (i + 1);
    } while (i < 2);
}
