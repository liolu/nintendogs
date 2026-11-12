/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e7e3c from projets/nintendogs-shiba-friends/src/donor/func_020e7e3c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02142868;
extern u32 data_02142878;
extern u32 data_0214288c;
extern u32 data_021428a0;
extern u32 data_021428b4;
extern u32 data_021428c4;
extern u32 data_021428d8;
extern u32 data_021428ec;
extern u32 data_02142900;
extern u32 data_02142910;
extern u32 data_02142924;
extern u32 data_02142938;
extern u32 data_0214294c;
extern u32 data_0214295c;
extern u32 data_0214296c;
extern u32 data_0214297c;
extern void func_020d9bb4(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_020e7e3c(u32 param_1, u32 *param_2) {
    s32 iVar1;
    param_2[1] = param_1;
    iVar1      = (s32) param_2[1];
    if (iVar1 < 1) {
        return;
    }
    if (4 < iVar1) {
        return;
    }
    switch (iVar1) {
        case 0:
            break;
        case 1:
            func_020d9bb4(0, (u32) &data_02142868, (u32) &data_02142878, (u32) &data_0214288c, (u32) &data_021428a0);
            return;
        case 2:
            func_020d9bb4(0, (u32) &data_021428b4, (u32) &data_021428c4, (u32) &data_021428d8, (u32) &data_021428ec);
            return;
        case 3:
            func_020d9bb4(0, (u32) &data_02142900, (u32) &data_02142910, (u32) &data_02142924, (u32) &data_02142938);
            return;
        case 4:
            func_020d9bb4(0, (u32) &data_0214294c, (u32) &data_0214295c, (u32) &data_0214296c, (u32) &data_0214297c);
    }
    return;
}
