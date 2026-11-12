/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020bb518 from projets/nintendogs-shiba-friends/src/donor/func_020bb518.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 func_020ad8e4(u8 *p);
extern u8 func_020ad7f8(u8 *p);
extern u32 func_020ada58(u8 *p);
u32 func_020bb518(u8 *param_1) {
    u8 t;
    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_020ad8e4(param_1);
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            t = func_020ad7f8(param_1);
            if (t == 0) {
                return t;
            }
            return func_020ada58(param_1);
    }
}
