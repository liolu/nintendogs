/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02117c58 from projets/nintendogs-shiba-friends/src/donor/func_02117c58.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_02159e64;
extern u32 func_02116da0(u8 *p);
extern u32 func_02114aec(u8 *p);
extern u32 func_02117d0c(u8 *p);
extern u32 func_020e1800(void);
extern u32 func_02116cb4(u8 *p);
extern u32 func_02116f14(u8 *p);
u32 func_02117c58(u8 *param_1) {
    u32 bVar1;
    u32 v;
    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_02116da0(param_1);
            return bVar1;
        case 1:
            bVar1 = func_02114aec(param_1);
            if (bVar1 != 0) {
                return bVar1;
            }
            if (*(s16 *) (param_1 + 0x2a) == 1) {
                v = *(u32 *) (*(u8 **) &data_02159e64 + 0xa4);
                if (v == 0) {
                    return v;
                }
                *(u16 *) (param_1 + 0x2a) = 0;
                return func_020e1800();
            }
            return func_02117d0c(param_1);
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_02116cb4(param_1);
            if (bVar1 == 0) {
                return bVar1;
            }
            return func_02116f14(param_1);
    }
}
