/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b47b4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020b47b4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_02158ec4;
extern u32 func_020ad8e4(u8 *p);
extern u32 func_020ad7f8(u8 *p);
extern u32 func_020ada58(u8 *p);
u16 *func_020b487c(u8 *param_1) {
    u32 t;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return (u16 *) func_020ad8e4(param_1);
        case 1:
            t = *(u32 *) (*(u8 **) &data_02158ec4 + 0xa4);
            if (t == 0) {
                return (u16 *) t;
            }
            *(s16 *) (param_1 + 0x2e)  = 2;
            *(u16 *) (param_1 + 0x30)  = 0;
            *(u16 *) (param_1 + 0x100) = 2;
            return (u16 *) (param_1 + 0x100);
        case 2:
            break;
        case 3:
            break;
        case 4:
            t = func_020ad7f8(param_1);
            if (t == 0) {
                return (u16 *) t;
            }
            return (u16 *) func_020ada58(param_1);
    }
}
