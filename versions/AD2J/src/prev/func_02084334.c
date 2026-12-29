/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211e888 from projets/nintendogs-chihuahua-friends/src/donor/func_0211e888.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_0214b6f8;
extern s16 func_02085bd8(void);
u32 func_02084334(void) {
    u8 *p = (u8 *) data_0214b6f8;
    if (*(s32 *) (p + 0x28) == 2) {
        s16 s = func_02085bd8();
        if (s != 0) {
            return 1;
        }
    } else if (*(s32 *) (p + 0x28) == 3) {
        return 1;
    }
    return 0;
}
