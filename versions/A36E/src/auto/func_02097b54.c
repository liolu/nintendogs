/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209a730 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209a730.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 func_02080448(void);
extern void func_0208045c(u32 v);
extern s32 func_0211e7ac(void);
extern s32 func_0211e7f0(void);
extern s32 func_0211e8f8(void);
extern s16 func_0211bf7c(void);
extern s32 func_0211e9e4(void);
extern void func_0211eb84(int v);
extern void func_0211eb68(u32 a, u32 b);
extern s32 func_0211eacc(void);
extern s32 func_0211e8a4(void);
extern s32 func_0211e7dc(void);
extern s32 func_0211e880(void);
extern s32 func_0211e804(void);
extern s16 func_0211bf68(void);
extern void func_0211ea50(void);
void func_02097b54(s16 *param_1) {
    u32 uVar8;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 bVar6;
    s32 bVar7;
    s32 bVar1;

    uVar8 = func_02080448();
    iVar3 = func_0211e7ac();
    iVar4 = func_0211e7f0();
    iVar5 = func_0211e8f8();
    if (iVar5 != 5) {
        goto zb;
    }
    switch (func_0211bf7c()) {
        case 0x14:
            bVar6 = 1;
            break;
        default:
        zb:
            bVar6 = 0;
            break;
    }
    func_0208045c(uVar8);
    switch (param_1[3]) {
        case 0:
            break;
        case 1:
            bVar7 = func_0211e9e4();
            if (bVar7) {
                func_0211eb84(0);
                func_0211eb68(*(u32 *) (param_1 + 6), *(u32 *) (param_1 + 8));
                param_1[3] = 2;
            }
            break;
        case 2:
            iVar3 = func_0211eacc();
            if (iVar3 != 0) {
                param_1[3] = 3;
            }
            break;
        case 3:
            bVar7 = 0;
            bVar1 = func_0211e8a4();
            if (bVar1) {
                iVar3 = func_0211e7dc();
                bVar7 = (iVar3 != 0);
            } else {
                bVar1 = func_0211e880();
                if (bVar1) {
                    bVar7 = 1;
                }
            }
            if (bVar7 && func_0211e804()) {
                param_1[3] = 4;
            }
            break;
        case 4:
            iVar5 = func_0211bf68();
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
            func_0211ea50();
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
    func_0211ea50();
    param_1[3] = 2;
}
