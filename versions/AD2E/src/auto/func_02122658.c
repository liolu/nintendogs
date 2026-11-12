/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02122658 from projets/nintendogs-shiba-friends/src/donor/func_02122658.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_02159e64;
extern u32 data_0215a04c;
extern u32 func_02116da0(u8 *p);
extern void func_02116dec(u8 *p, u32 n);
extern void func_02116d20(u8 *p, u32 n);
extern void func_02021fb4(void);
extern s32 func_01ffdb08(s32 a);
extern void func_0202911c(s32 a, u32 b, u32 c);
extern u32 func_02116cb4(u8 *p);
extern u32 func_02116f14(u8 *p);
u32 func_02122658(u8 *param_1) {
    s32 iVar2;
    u32 bVar1;
    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_02116da0(param_1);
            return bVar1;
        case 1:
            if (*(u32 *) (*(u8 **) &data_02159e64 + 0xa4) == 0) {
                return (u32) param_1;
            }
            if (*(u16 *) (*(u8 **) &data_0215a04c) == 0x11) {
                goto eq17;
            }
            func_02116dec(param_1, 2);
            func_02116d20(param_1, 0);
            goto done;
        eq17:
            func_02116dec(param_1, 0x12);
            func_02116d20(param_1, 2);
            func_02021fb4();
        done:
            iVar2 = func_01ffdb08(*(s16 *) (param_1 + 0x112));
            if (iVar2 != 0) {
                func_0202911c(iVar2, 0x58, 1);
            }
            *(s16 *) (param_1 + 0x112) = -1;
            *(s16 *) (param_1 + 0x114) = -1;
            return (u32) (param_1 + 0x100);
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
