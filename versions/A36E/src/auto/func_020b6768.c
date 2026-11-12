/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b6768 from projets/nintendogs-shiba-friends/src/donor/func_020b6768.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 func_020aa9f4(u8 *p);
extern u32 func_020eaad8(void);
extern u16 *func_020e87e8(void);
extern u32 func_0208d32c(u16 *p);
extern void func_020aaa40(u8 *p, u32 a);
extern s32 func_020aa974(u8 *p, u32 a);
extern u32 func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern s32 func_020aa908(u8 *p);
extern s32 func_020aab68(u8 *p);
u32 func_020b6768(u8 *param_1) {
    u32 r;
    u16 *psVar2;
    s32 r4;
    s32 t;

    switch (*(s16 *) (param_1 + 46)) {
        case 0:
            return func_020aa9f4(param_1);
        case 1:
            r = func_020eaad8();
            if (r != 3) {
                return r;
            }
            psVar2 = func_020e87e8();
            r4     = 0;
            if (*psVar2 == 0) {
                r4 = 1;
            } else if (func_0208d32c(psVar2) != 0) {
                r4 = 2;
            }
            switch (r4) {
                case 0:
                    func_020aaa40(param_1, 24);
                    return func_020aa974(param_1, 0);
                case 1:
                case 2:
                    func_020aaa40(param_1, 23);
                    func_020aa974(param_1, 0);
                    return func_02094fe0(2, 0x0c1e, 0, 0, 0);
            }
            break;
        case 2:
        case 3:
            break;
        case 4:
            t = func_020aa908(param_1);
            if (t == 0) {
                return t;
            }
            return func_020aab68(param_1);
    }
}
