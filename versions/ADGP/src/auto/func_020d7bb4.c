/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02120fe4 from projets/nintendogs-shiba-friends/src/donor/func_02120fe4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0215abac;
extern s32 func_020d5384(u32 p);
extern void func_0206fa14(u32 a, s32 b, u32 c);
extern void func_0206f98c(u32 a, s32 b);
void func_020d7bb4(u32 param_1, u16 *param_2, s32 param_3) {
    s32 iVar1;

    iVar1 = func_020d5384(param_1);
    if (iVar1 == 2) {
        if (param_2 != 0) {
            ((u32 *) &data_0215abac)[param_1] = 1;
            func_0206fa14((u32) param_2, param_3, param_1);
            return;
        }
        ((u32 *) &data_0215abac)[param_1] = 0;
        return;
    }
    if (iVar1 == 3) {
        if (param_2 != 0) {
            *(u32 *) &data_0215abac = 1;
            func_0206f98c((u32) param_2, param_3);
            return;
        }
        *(u32 *) &data_0215abac = 0;
        return;
    }
}
