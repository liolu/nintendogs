/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0212274c from projets/nintendogs-shiba-friends/src/donor/func_0212274c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern void func_02122d20(void);
extern s32 func_02116da0(u8 *p);
extern void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_021227f8(u8 *p);
extern s32 func_02116cb4(u8 *p);
extern void func_02116f14(u8 *p);
void func_0212274c(u8 *param_1) {
    switch (*(s16 *) (param_1 + 46)) {
        case 0:
            if (func_02116da0(param_1) == 0) {
                return;
            }
            *(u16 *) (param_1 + 42) = 0;
            func_020d2c64(2, 0xc1f, 0, (u32) func_02122d20, 0);
            return;
        case 1:
            func_021227f8(param_1);
            return;
        case 4:
            if (func_02116cb4(param_1) == 0) {
                return;
            }
            func_02116f14(param_1);
            break;
        case 2:
        case 3:
            break;
    }
}
