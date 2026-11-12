/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ece08 from projets/nintendogs-shiba-friends/src/donor/func_020ece08.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef volatile s16 vs16;
extern s32 data_02154350;
extern s16 data_02154300;
extern s32 data_02154358;
extern void func_0208c9ac(s32 a);
extern void func_0208cdac(s32 a, s32 b);
extern void func_02070f08(s32 *p, s32 v);
extern void func_02070f88(s32 *p, s32 v);
extern void func_02073328(s32 *p, s32 a, s32 b);
extern void func_02070e7c(s32 *p, s32 a, s32 b);
void func_0208c550(s32 param_1) {
    s32 *piVar1;

    piVar1 = (s32 *) &data_02154350;
    if (*(vs16 *) ((u8 *) piVar1 + 52) == 127) {
        *(s16 *) ((u8 *) piVar1 + 88) = *(vs16 *) ((u8 *) piVar1 + 52);
        return;
    }
    if (*piVar1 == 0) {
        goto blockA;
    }
    if (data_02154300 == 100) {
        if (param_1 != 0) {
            *(s16 *) ((u8 *) piVar1 + 88) = *(s16 *) ((u8 *) piVar1 + 52);
            func_0208c9ac(0);
        }
    } else {
        func_02070f08(piVar1, param_1);
    }
    goto after;
blockA:
    if (param_1 == 0 && data_02154300 == 100) {
        func_0208cdac(100, *(s16 *) ((u8 *) piVar1 + 88));
    }
after:
    if (param_1 == 0) {
        goto zero;
    }
    func_02070f88(piVar1 + 2, 0);
    return;
zero:
    func_02070f88(piVar1 + 2, 0);
    piVar1 = (s32 *) &data_02154358;
    func_02073328(piVar1, 48, 6);
    func_02070e7c(piVar1, 127, 0);
    func_02070e7c(piVar1, 95, 300);
    return;
}
