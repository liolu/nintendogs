/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021106b0 from projets/nintendogs-shiba-friends/src/donor/func_021106b0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef signed int s32;
extern u8 *data_0215a048;
extern u8 data_02130fb4[];
s32 func_021106b0(void) {
    return *(s8 *) (data_02130fb4 + *(u16 *) (data_0215a048 + 6) * 28 + 24);
}
