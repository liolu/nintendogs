/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210e310 from projets/nintendogs-shiba-friends/src/donor/func_0210e310.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 data_021490d8;
extern s32 data_021490d4;
extern s32 data_021490d0;
extern s32 func_020672f4(s32 a, s32 b);
u32 func_0210b770(s32 param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 d;

    iVar3 = data_021490d8;
    if (param_1 > iVar3) {
        return 0x1000;
    }
    iVar2 = data_021490d4;
    if (param_1 > iVar2) {
        iVar3 = func_020672f4(0x1000 - data_021490d0, iVar3 - iVar2);
        d     = param_1 - data_021490d4;
        return data_021490d0 + ((s32) ((((s64) (d) * (s64) (iVar3)) + 0x800) >> 12));
    }
    if (param_1 > -iVar2) {
        iVar3 = func_020672f4(data_021490d0, iVar2);
        return ((s32) ((((s64) (param_1) * (s64) (iVar3)) + 0x800) >> 12));
    }
    if (param_1 > -iVar3) {
        iVar3 = func_020672f4(0x1000 - data_021490d0, iVar3 - iVar2);
        d     = param_1 + data_021490d4;
        return ((s32) ((((s64) (d) * (s64) (iVar3)) + 0x800) >> 12)) - data_021490d0;
    }
    return 0xfffff000;
}
