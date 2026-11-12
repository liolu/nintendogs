/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209a730 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209a730.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 func_02080c28(void);
extern void func_02080c3c(u32 v);
extern s32 func_020c1750(void);
extern s32 func_020c1794(void);
extern s32 func_020c189c(void);
extern s16 func_020bee8c(void);
extern s32 func_020c1988(void);
extern void func_020c1b28(int v);
extern void func_020c1b0c(u32 a, u32 b);
extern s32 func_020c1a70(void);
extern s32 func_020c1848(void);
extern s32 func_020c1780(void);
extern s32 func_020c1824(void);
extern s32 func_020c17a8(void);
extern s16 func_020bee78(void);
extern void func_020c19f4(void);
void func_020d57f4(s16 *param_1) {
    u32 uVar8;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 bVar6;
    s32 bVar7;
    s32 bVar1;

    uVar8 = func_02080c28();
    iVar3 = func_020c1750();
    iVar4 = func_020c1794();
    iVar5 = func_020c189c();
    if (iVar5 != 5) {
        goto zb;
    }
    switch (func_020bee8c()) {
        case 0x14:
            bVar6 = 1;
            break;
        default:
        zb:
            bVar6 = 0;
            break;
    }
    func_02080c3c(uVar8);
    switch (param_1[3]) {
        case 0:
            break;
        case 1:
            bVar7 = func_020c1988();
            if (bVar7) {
                func_020c1b28(0);
                func_020c1b0c(*(u32 *) (param_1 + 6), *(u32 *) (param_1 + 8));
                param_1[3] = 2;
            }
            break;
        case 2:
            iVar3 = func_020c1a70();
            if (iVar3 != 0) {
                param_1[3] = 3;
            }
            break;
        case 3:
            bVar7 = 0;
            bVar1 = func_020c1848();
            if (bVar1) {
                iVar3 = func_020c1780();
                bVar7 = (iVar3 != 0);
            } else {
                bVar1 = func_020c1824();
                if (bVar1) {
                    bVar7 = 1;
                }
            }
            if (bVar7 && func_020c17a8()) {
                param_1[3] = 4;
            }
            break;
        case 4:
            iVar5 = func_020bee78();
            if (iVar5 != 0) {
                if (iVar4 != 0) {
                    param_1[3] = 5;
                }
            } else {
                if (iVar3 != 0) {
                    param_1[3] = 5;
                }
            }
            break;
        case 5:
            param_1[0] = 2;
            param_1[2] = 1;
            func_020c19f4();
            break;
    }
    if (param_1[3] == 5) {
        return;
    }
    if (param_1[4] != 0) {
        param_1[0] = 4;
        return;
    }
    if (!bVar6) {
        return;
    }
    func_020c19f4();
    param_1[3] = 2;
}
