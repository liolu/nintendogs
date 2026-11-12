/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f495c from projets/nintendogs-shiba-friends/src/donor/func_020f495c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_027c0530;
extern void func_020804c4(void);
void func_020ba184(void) {
    s32 i;
    s32 v;
    s32 d;
    s32 base;
    v    = 0;
    i    = v;
    base = 64;
    for (;;) {
        ((u32 *) &data_027c0530)[i] = v;
        i                           = i + 1;
        if (i >= 128) {
            break;
        }
        d = base;
        if (v >= 64) {
            do {
                if (d == 0) {
                    func_020804c4();
                }
                v = v - d;
                d = d / 2;
            } while (d <= v);
        }
        v = v + d;
    }
}
