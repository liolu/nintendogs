/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f190c from projets/nintendogs-shiba-friends/src/donor/func_020f190c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 data_021544dc[];
void func_0209114c(void) {
    u8 *p = data_021544dc;
    if (*(u32 *) (p + 0x8c) != 0) {
        *(u32 *) (p + 0x8c) = 0;
        *(s16 *) (p + 2)    = -1;
    }
}
