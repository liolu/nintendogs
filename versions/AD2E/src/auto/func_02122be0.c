/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02122be0 from projets/nintendogs-shiba-friends/src/donor/func_02122be0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_0215a04c;
extern u8 *data_02159e64;
extern void func_02122d20(void);
extern u32 func_02116da0(u8 *p);
extern void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02116dec(u8 *p, u32 a);
extern void func_02116d20(u8 *p, u32 a);
extern u32 func_02116cb4(u8 *p);
extern void func_02116f14(u8 *p);
void func_02122be0(u8 *param_1) {
    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            if (func_02116da0(param_1) == 0) {
                return;
            }
            if (*(u16 *) data_0215a04c == 0x11) {
                func_020d2c64(2, 0xc53, 0, (u32) func_02122d20, 0);
                return;
            }
            func_020d2c64(2, 0xc1d, 0, (u32) func_02122d20, 0);
            return;
        case 1:
            if (*(int *) (data_02159e64 + 0xa4) == 0) {
                return;
            }
            func_02116dec(param_1, 0x16);
            func_02116d20(param_1, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02116cb4(param_1) == 0) {
                return;
            }
            func_02116f14(param_1);
            return;
    }
}
