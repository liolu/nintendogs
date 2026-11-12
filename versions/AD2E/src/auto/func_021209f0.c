/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021209f0 from projets/nintendogs-shiba-friends/src/donor/func_021209f0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern int *data_02159e64;
extern s32 func_02116da0(int a);
extern void func_02116dec(int a, int b);
extern void func_02116d20(int a, int b);
extern void func_020d2c64(int a, int b, int c, int d, int e);
extern s32 func_02116cb4(int a);
extern void func_02116f14(int a);
extern void func_02120b2c(void);
void func_021209f0(int param_1) {
    s16 sVar1;
    int *piVar2;

    switch (*(s16 *) ((u32) param_1 + 0x2e)) {
        case 0:
            if (func_02116da0(param_1) == 0) {
                return;
            }
            func_020d2c64(9, 0x2711, 0, (int) func_02120b2c, 0);
            return;
        case 1:
            piVar2 = data_02159e64;
            if (*(s32 *) ((u8 *) piVar2 + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) ((u8 *) piVar2 + 0x9a);
            if (sVar1 == 0) {
                goto zero_case;
            }
            if (sVar1 == 1) {
                goto one_case;
            }
            return;
        zero_case:
            func_02116dec(param_1, 0x24);
            func_02116d20(param_1, 2);
            func_020d2c64(9, 0x2712, 0, 0, 1);
            return;
        one_case:
            *(s16 *) (param_1 + 0x2e)  = 2;
            *(s16 *) (param_1 + 0x30)  = 0;
            *(s16 *) (param_1 + 0x100) = 2;
            return;
        case 4:
            if (func_02116cb4(param_1) == 0) {
                return;
            }
            func_02116f14(param_1);
            break;
        case 2:
        case 3:
        default:
            break;
    }
}
