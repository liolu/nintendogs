/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f2378 from projets/nintendogs-shiba-friends/src/donor/func_020f2378.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
extern u8 data_02153508[];
extern u8 data_0212c652[];
extern u8 data_0212ecbc[];
extern s32 func_0209dc90(void);
u8 func_020a09e0(void) {
    u16 k = *(u16 *) (data_02153508 + 0x18);
    if (k == 24) {
        s32 i = func_0209dc90();
        return data_0212ecbc[i];
    }
    return data_0212c652[k * 6];
}
