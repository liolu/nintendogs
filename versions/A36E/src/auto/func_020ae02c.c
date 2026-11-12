/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ae02c from projets/nintendogs-shiba-friends/src/donor/func_020ae02c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 func_020aa9f4(u8 *p);
extern u32 func_020ae090(u8 *p);
extern s32 func_020aa908(u8 *p);
extern u32 func_020aab68(u8 *p);
u32 func_020ae02c(u8 *param_1) {
    s32 b;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_020aa9f4(param_1);
        case 1:
            return func_020ae090(param_1);
        case 2:
            break;
        case 3:
            break;
        case 4:
            b = func_020aa908(param_1);
            if (b == 0) {
                return (u32) b;
            }
            return func_020aab68(param_1);
    }
}
