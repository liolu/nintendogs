/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02027700 from projets/nintendogs-shiba-friends/src/donor/func_02027700.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
typedef signed int s32;
extern u8 data_021376c8[];
extern s32 func_02027884(u32 a, u32 b);
s32 func_02027700(u32 p0, u32 p1) {
    s32 a = func_02027884(p0, p1);
    s32 b = func_02027884(p1, p0);
    return (s32) (s8) * (u32 *) (data_021376c8 + (2 - a) * 60 + (2 - b) * 4);
}
