/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ae7e0 from projets/nintendogs-shiba-friends/src/donor/func_020ae7e0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_02158ec4;
extern u32 func_020ad8e4(u8 *p);
extern u32 func_020ab630(u8 *p);
extern u32 func_020ae894(u8 *p);
extern u32 func_02108270(void);
extern u32 func_020ad7f8(u8 *p);
extern u32 func_020ada58(u8 *p);
u32 func_020ae7e0(u8 *param_1) {
    u32 bVar1;
    u32 v;
    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_020ad8e4(param_1);
            return bVar1;
        case 1:
            bVar1 = func_020ab630(param_1);
            if (bVar1 != 0) {
                return bVar1;
            }
            if (*(s16 *) (param_1 + 0x2a) == 1) {
                v = *(u32 *) (*(u8 **) &data_02158ec4 + 0xa4);
                if (v == 0) {
                    return v;
                }
                *(u16 *) (param_1 + 0x2a) = 0;
                return func_02108270();
            }
            return func_020ae894(param_1);
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_020ad7f8(param_1);
            if (bVar1 == 0) {
                return bVar1;
            }
            return func_020ada58(param_1);
    }
}
