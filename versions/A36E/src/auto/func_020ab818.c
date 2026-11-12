/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ab818 from projets/nintendogs-shiba-friends/src/donor/func_020ab818.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0213f07c;
extern s32 func_021033bc(void);
extern s32 func_01ffdb08(s32 a);
extern s32 func_0202816c(s32 a);
extern u8 func_020280f0(s32 a);
extern s32 func_0208d378(u32 a, u32 b);
s32 func_020ab818(s32 p0, u32 p1) {
    s32 r4;
    s32 r;

    r4 = (s32) &data_0213f07c;
    switch (p0) {
        case 0x30002:
            r = func_01ffdb08(func_021033bc());
            if (r != 0) {
                r4 = func_0202816c(r) + 120;
            }
            break;
        case 0x30005:
            r = func_01ffdb08(func_021033bc());
            if (r != 0) {
                r4 = func_0208d378(func_020280f0(r), p1);
            }
            break;
    }
    return r4;
}
