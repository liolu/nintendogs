/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021214f8 from projets/nintendogs-shiba-friends/src/donor/func_021214f8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_02159e64;
extern void func_0212162c(void);
extern s32 func_02116da0(u8 *p);
extern void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02088e24(void);
extern void func_02116dec(u8 *p, u32 a);
extern void func_02116d20(u8 *p, u32 a);
extern void func_02088df0(void);
extern s32 func_02116cb4(u8 *p);
extern void func_02116f14(u8 *p);
void func_021214f8(u8 *param_1) {
    s32 bVar1;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_02116da0(param_1);
            if (bVar1 != 0) {
                *(u16 *) (param_1 + 0x2a) = 0;
            }
            return;
        case 1:
            if (*(s16 *) (param_1 + 0x2a) == 0) {
                goto LAB_zero;
            }
            if (*(s16 *) (param_1 + 0x2a) == 1) {
                goto LAB_one;
            }
            return;
        LAB_zero:
            if (*(s32 *) (data_02159e64 + 0xa4) == 0) {
                return;
            }
            *(u16 *) (param_1 + 0x2a) = 1;
            func_020d2c64(2, 0xcfc, 0, (u32) func_0212162c, 0);
            func_02088e24();
            return;
        LAB_one:
            if (*(s32 *) (data_02159e64 + 0xa4) == 0) {
                return;
            }
            func_02116dec(param_1, 2);
            func_02116d20(param_1, 0);
            func_02088df0();
            return;
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_02116cb4(param_1);
            if (!bVar1) {
                return;
            }
            *(u16 *) (param_1 + 0x2a) = 0;
            func_02116f14(param_1);
    }
    return;
}
