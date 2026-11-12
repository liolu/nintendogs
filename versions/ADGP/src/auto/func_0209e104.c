/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ece08 from projets/nintendogs-shiba-friends/src/donor/func_020ece08.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef volatile s16 vs16;
extern s32 data_02158ffc;
extern s16 data_02158fac;
extern s32 data_02159004;
extern void func_0209e560(s32 a);
extern void func_0209e960(s32 a, s32 b);
extern void func_020712ec(s32 *p, s32 v);
extern void func_0207136c(s32 *p, s32 v);
extern void func_02073738(s32 *p, s32 a, s32 b);
extern void func_02071260(s32 *p, s32 a, s32 b);
void func_0209e104(s32 param_1) {
    s32 *piVar1;

    piVar1 = (s32 *) &data_02158ffc;
    if (*(vs16 *) ((u8 *) piVar1 + 52) == 127) {
        *(s16 *) ((u8 *) piVar1 + 88) = *(vs16 *) ((u8 *) piVar1 + 52);
        return;
    }
    if (*piVar1 == 0) {
        goto blockA;
    }
    if (data_02158fac == 100) {
        if (param_1 != 0) {
            *(s16 *) ((u8 *) piVar1 + 88) = *(s16 *) ((u8 *) piVar1 + 52);
            func_0209e560(0);
        }
    } else {
        func_020712ec(piVar1, param_1);
    }
    goto after;
blockA:
    if (param_1 == 0 && data_02158fac == 100) {
        func_0209e960(100, *(s16 *) ((u8 *) piVar1 + 88));
    }
after:
    if (param_1 == 0) {
        goto zero;
    }
    func_0207136c(piVar1 + 2, 0);
    return;
zero:
    func_0207136c(piVar1 + 2, 0);
    piVar1 = (s32 *) &data_02159004;
    func_02073738(piVar1, 48, 6);
    func_02071260(piVar1, 127, 0);
    func_02071260(piVar1, 95, 300);
    return;
}
