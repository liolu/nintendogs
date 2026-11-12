/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f2378 from projets/nintendogs-shiba-friends/src/donor/func_020f2378.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
extern u8 data_0215422c[];
extern u8 data_0212942a[];
extern u8 data_0212bae8[];
extern s32 func_0208ee68(void);
u8 func_02091bb8(void) {
    u16 k = *(u16 *) (data_0215422c + 0x18);
    if (k == 24) {
        s32 i = func_0208ee68();
        return data_0212bae8[i];
    }
    return data_0212942a[k * 6];
}
