/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ae718 from projets/nintendogs-shiba-friends/src/donor/func_020ae718.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0214239c;
extern s32 func_020bc1b8(void);
extern s32 func_01ffdb08(s32 a);
extern s32 func_0202817c(s32 a);
extern u8 func_02028100(s32 a);
extern s32 func_0208fa18(u32 a, u32 b);
s32 func_020ae718(s32 p0, u32 p1) {
    s32 r4;
    s32 r;

    r4 = (s32) &data_0214239c;
    switch (p0) {
        case 0x30002:
            r = func_01ffdb08(func_020bc1b8());
            if (r != 0) {
                r4 = func_0202817c(r) + 120;
            }
            break;
        case 0x30005:
            r = func_01ffdb08(func_020bc1b8());
            if (r != 0) {
                r4 = func_0208fa18(func_02028100(r), p1);
            }
            break;
    }
    return r4;
}
