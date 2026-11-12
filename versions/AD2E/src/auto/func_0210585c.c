/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e1788 from projets/nintendogs-shiba-friends/src/donor/func_020e1788.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 *data_0215a03c;
extern s32 func_02067ca0(u32 a, u32 b);
s32 func_0210585c(void) {
    s32 v = func_02067ca0(*(u32 *) (data_0215a03c + 4), 409600);
    if (v >= 4096) {
        *(u32 *) (data_0215a03c + 4) = 0;
        return 4096;
    }
    return v;
}
