/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b8284 from projets/nintendogs-shiba-friends/src/donor/func_020b8284.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 func_020ad8e4(u8 *p);
extern u32 func_020b82e8(u8 *p);
extern s32 func_020ad7f8(u8 *p);
extern u32 func_020ada58(u8 *p);
u32 func_020b8284(u8 *param_1) {
    s32 b;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_020ad8e4(param_1);
        case 1:
            return func_020b82e8(param_1);
        case 2:
            break;
        case 3:
            break;
        case 4:
            b = func_020ad7f8(param_1);
            if (b == 0) {
                return (u32) b;
            }
            return func_020ada58(param_1);
    }
}
