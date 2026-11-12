/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210fafc from projets/nintendogs-shiba-friends/src/donor/func_0210fafc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
extern s32 func_020a742c(u8 *p, u32 a, s16 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern void func_0202706c(s32 a, u32 b);
extern void func_020274e0(s32 a, u32 b);
extern void func_0202749c(s32 a, s8 b);
u32 func_020af930(u8 *param_1, u32 param_2, s32 param_3) {
    s32 iVar2;
    s32 iVar3;

    if (func_020a742c(param_1, 7, *(s16 *) (param_1 + 0x98), param_3)) {
        iVar2 = func_01ffdb08(*(s16 *) (param_1 + 0x98));
        iVar3 = func_01ffdb08(param_3);
        func_0202706c(iVar2, 0x26);
        func_0202706c(iVar3, 0x26);
        func_020274e0(iVar2, param_2);
        func_020274e0(iVar3, param_2);
        func_0202749c(iVar2, (s8) param_3);
        func_0202749c(iVar3, (s8) * (s16 *) (param_1 + 0x98));
        return 1;
    }
    return 0;
}
