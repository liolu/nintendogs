/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211a33c from projets/nintendogs-shiba-friends/src/donor/func_0211a33c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 func_02116da0(u8 *p);
extern u32 func_0211a3a0(u8 *p);
extern s32 func_02116cb4(u8 *p);
extern u32 func_02116f14(u8 *p);
u32 func_0211a33c(u8 *param_1) {
    s32 b;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_02116da0(param_1);
        case 1:
            return func_0211a3a0(param_1);
        case 2:
            break;
        case 3:
            break;
        case 4:
            b = func_02116cb4(param_1);
            if (b == 0) {
                return (u32) b;
            }
            return func_02116f14(param_1);
    }
}
