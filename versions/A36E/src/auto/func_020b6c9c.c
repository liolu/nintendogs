/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b9b30 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020b9b30.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_021534f4;
extern u32 func_020aa9f4(s16 *p);
extern s16 *func_020b6f04(s16 *p);
extern u32 func_020aa908(s16 *p);
extern s16 *func_020aab68(s16 *p);
s16 *func_020b6c9c(s16 *p) {
    u32 b;

    switch (p[23]) {
        case 0:
            return (s16 *) func_020aa9f4(p);
        case 1:
            return func_020b6f04(p);
        case 2:
            break;
        case 3:
            break;
        case 4:
            if (*(s16 *) (data_021534f4 + 108) != 0) {
                return p;
            }
            b = func_020aa908(p);
            if (b == 0) {
                return (s16 *) b;
            }
            return func_020aab68(p);
    }
}
