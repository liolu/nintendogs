/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021211d0 from projets/nintendogs-shiba-friends/src/donor/func_021211d0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02156ec0;
extern s32 func_020beea0(void);
extern u32 func_020bef20(void);
extern s32 func_020beeb4(void);
u32 func_020c189c(void) {
    s32 r;
    u32 u;

    r = func_020beea0();
    if (r != 0) {
        return 5;
    }
    u = func_020bef20();
    switch (u) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            goto search;
        case 4:
            goto r3;
        default:
            goto r5;
    }
search:
    r = func_020beeb4();
    if (r != 0) {
        if (*(u32 *) (*(u8 **) &data_02156ec0 + 4) == 0) {
            return 2;
        }
        return 4;
    }
    return 3;
r3:
    return 3;
r5:
    return 5;
}
