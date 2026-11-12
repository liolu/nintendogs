/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205f6f4 from projets/children-of-mana/src/donor/func_0205f6f4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0213cae4;
extern u32 data_0213cae8;
extern u32 data_0213cae0;
extern u32 *func_02070064(void);
extern u32 func_02070144(void);
extern u32 func_0205df50(u32 a, u32 b);
s32 func_0206ee38(u32 param_1, s32 param_2) {
    s32 iVar6;
    u32 *puVar3;
    s32 iVar4;
    u32 uVar5;
    s32 r;

    puVar3 = func_02070064();
    if (param_1 < 1000) {
        return param_2;
    }
    if (puVar3 == 0) {
        goto notfound;
    }
loop:
    if (puVar3[0] != param_1) {
        goto next;
    }
    if (param_1 != data_0213cae4) {
        goto fin;
    }
    iVar6 = 0;
    goto check;
body:
    param_2 = param_2 + 1;
    iVar4   = func_02070144();
    uVar5   = func_02070144();
    r       = func_0205df50((puVar3[1] + iVar4) - 1, uVar5);
    iVar6   = iVar6 + 1;
    if (param_2 > r - 1) {
        param_2 = 0;
    }
    if (iVar6 > 2) {
        goto fin;
    }
check:
    if (param_2 == (s32) data_0213cae0) {
        goto body;
    }
    if (param_2 == (s32) data_0213cae8) {
        goto body;
    }
fin:
    iVar6         = data_0213cae0;
    data_0213cae4 = param_1;
    data_0213cae8 = iVar6;
    data_0213cae0 = param_2;
    return param_2;
next:
    puVar3 = (u32 *) puVar3[10];
    if (puVar3 != 0) {
        goto loop;
    }
notfound:
    return -1;
}
