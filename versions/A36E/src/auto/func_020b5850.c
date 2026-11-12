/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b5850 from projets/nintendogs-shiba-friends/src/donor/func_020b5850.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_021534f4;
extern u32 func_020aa9f4(int p);
extern void func_020aaa40(int p, int a);
extern void func_020aa974(int p, int a);
extern u32 func_020f165c(void);
extern u32 func_020aa908(int p);
extern u32 func_020aab68(int p);
u16 *func_020b5850(u16 *param_1) {
    u8 *d;
    u32 r;

    switch (*(s16 *) ((u8 *) param_1 + 46)) {
        case 0:
            return (u16 *) func_020aa9f4((int) param_1);
        case 1:
            d = *(u8 **) &data_021534f4;
            if (*(u32 *) (d + 0xa4) == 0) {
                return param_1;
            }
            switch (*(s16 *) (d + 154)) {
                case 0:
                    *(s16 *) ((u8 *) param_1 + 46)  = 2;
                    *(s16 *) ((u8 *) param_1 + 48)  = 0;
                    *(u16 *) ((u8 *) param_1 + 256) = 1;
                    return (u16 *) ((u8 *) param_1 + 256);
                case 1:
                    func_020aaa40((int) param_1, 2);
                    func_020aa974((int) param_1, 0);
                    return (u16 *) func_020f165c();
            }
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            r = func_020aa908((int) param_1);
            if (r == 0) {
                return (u16 *) r;
            }
            return (u16 *) func_020aab68((int) param_1);
    }
}
