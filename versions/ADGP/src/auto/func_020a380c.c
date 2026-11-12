/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f2378 from projets/nintendogs-shiba-friends/src/donor/func_020f2378.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
extern u8 data_02158ed8[];
extern u8 data_0212fd52[];
extern u8 data_02132410[];
extern s32 func_020a0a1c(void);
u8 func_020a380c(void) {
    u16 k = *(u16 *) (data_02158ed8 + 0x18);
    if (k == 24) {
        s32 i = func_020a0a1c();
        return data_02132410[i];
    }
    return data_0212fd52[k * 6];
}
