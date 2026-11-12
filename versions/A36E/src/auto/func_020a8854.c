/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a8854 from projets/nintendogs-shiba-friends/src/donor/func_020a8854.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 func_01ffdb08(s32 i);
extern u32 func_02033df0(u32 v);
u32 func_020a8854(void) {
    u32 res = 0;
    s32 i   = 0;
    for (;;) {
        u32 r = func_01ffdb08(i);
        if (r != 0) {
            r = func_02033df0(r);
            if (r == 0) {
                res = 1;
                break;
            }
        }
        i = (s16) (i + 1);
        if (i >= 3) {
            break;
        }
    }
    return res;
}
