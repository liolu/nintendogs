/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209a730 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209a730.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 func_0208112c(void);
extern void func_02081140(u32 v);
extern s32 func_020d7c54(void);
extern s32 func_020d7c98(void);
extern s32 func_020d7da0(void);
extern s16 func_020d52f0(void);
extern s32 func_020d7e8c(void);
extern void func_020d802c(int v);
extern void func_020d8010(u32 a, u32 b);
extern s32 func_020d7f74(void);
extern s32 func_020d7d4c(void);
extern s32 func_020d7c84(void);
extern s32 func_020d7d28(void);
extern s32 func_020d7cac(void);
extern s16 func_020d52dc(void);
extern void func_020d7ef8(void);
void func_0209a704(s16 *param_1) {
    u32 uVar8;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 bVar6;
    s32 bVar7;
    s32 bVar1;

    uVar8 = func_0208112c();
    iVar3 = func_020d7c54();
    iVar4 = func_020d7c98();
    iVar5 = func_020d7da0();
    if (iVar5 != 5) {
        goto zb;
    }
    switch (func_020d52f0()) {
        case 0x14:
            bVar6 = 1;
            break;
        default:
        zb:
            bVar6 = 0;
            break;
    }
    func_02081140(uVar8);
    switch (param_1[3]) {
        case 0:
            break;
        case 1:
            bVar7 = func_020d7e8c();
            if (bVar7) {
                func_020d802c(0);
                func_020d8010(*(u32 *) (param_1 + 6), *(u32 *) (param_1 + 8));
                param_1[3] = 2;
            }
            break;
        case 2:
            iVar3 = func_020d7f74();
            if (iVar3 != 0) {
                param_1[3] = 3;
            }
            break;
        case 3:
            bVar7 = 0;
            bVar1 = func_020d7d4c();
            if (bVar1) {
                iVar3 = func_020d7c84();
                bVar7 = (iVar3 != 0);
            } else {
                bVar1 = func_020d7d28();
                if (bVar1) {
                    bVar7 = 1;
                }
            }
            if (bVar7 && func_020d7cac()) {
                param_1[3] = 4;
            }
            break;
        case 4:
            iVar5 = func_020d52dc();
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
            func_020d7ef8();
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
    func_020d7ef8();
    param_1[3] = 2;
}
