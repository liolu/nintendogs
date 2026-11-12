/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02122a24 from projets/nintendogs-shiba-friends/src/donor/func_02122a24.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern BOOL func_02116da0(u32 p);
extern void func_02116dec(u32 p, s32 v);
extern void func_02116d20(u32 p, s32 v);
extern u32 func_020e77dc(void);
extern BOOL func_02116cb4(u32 p);
extern u32 func_02116f14(u32 p);
extern s32 data_02159e64;
u32 func_02122a24(u32 param_1) {
    BOOL bVar1;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_02116da0(param_1);
        case 1:
            if (*(s32 *) ((u8 *) data_02159e64 + 0xa4) == 0) {
                return param_1;
            }
            func_02116dec(param_1, 0x16);
            func_02116d20(param_1, 0);
            return func_020e77dc();
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_02116cb4(param_1);
            if (!bVar1) {
                return bVar1;
            }
            return func_02116f14(param_1);
    }
}
