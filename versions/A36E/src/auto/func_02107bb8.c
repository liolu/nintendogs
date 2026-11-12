/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210a8c8 from projets/nintendogs-shiba-friends/src/donor/func_0210a8c8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 data_02149088;
extern s32 data_02149074;
extern s32 data_02149070;
extern s32 func_0204486c(s32 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02119970(s32 a, s32 b, s32 c);
extern void func_0210f060(u8 *a, s32 b, s32 c);
extern void func_02119fcc(s32 a, s32 b, s32 *c);
extern s32 func_0206768c(s32 *a);
extern void func_0209a84c(u8 *a, s32 b, s32 c);
extern s32 func_021198d4(s32 a, s32 b, s32 c);
extern s32 func_02034408(s32 a);
extern u32 func_02034128(s32 a);
extern void func_0210d1bc(u8 *a, s32 b);
extern void func_0210d040(u8 *a, s32 b, s32 c);
extern void func_0210cf98(u8 *a, s32 b, s32 c);
void func_02107bb8(u8 *param_1) {
    s32 *piVar8;
    s32 iVar7;
    s32 bVar3;
    s32 iVar4;
    s32 one = 1;
    s32 iVar5;
    s32 aiStack_30[3];

    piVar8 = *(s32 **) (param_1 + 0x214);
    func_0204486c(*(s16 *) (param_1 + 0x9c));
    bVar3 = 0;
    iVar7 = 0;
    do {
        iVar4 = func_01ffdb08(iVar7);
        if (iVar4 != 0 && iVar7 != *(s16 *) (param_1 + 0x98)) {
            iVar5 = func_02119970((s32) piVar8, iVar7, data_02149088);
            if (iVar5 != 0) {
                bVar3 = one;
                if (*(s16 *) (param_1 + 0x90) == 1) {
                    iVar5 = *(s32 *) (param_1 + 0xb4);
                    iVar5 = (iVar5 > 0) ? iVar5 : -iVar5;
                    if (iVar5 > data_02149074) {
                        func_0210f060(param_1, iVar4, one);
                    }
                }
            }
        }
        iVar7 = (s16) (iVar7 + 1);
    } while (iVar7 < 3);
    if (bVar3 != 0) {
        s32 mode = *(s16 *) (param_1 + 0x90);
        s32 pp   = *(s32 *) (param_1 + 0x214);
        if (mode == 1) {
            func_02119fcc(pp, 2, aiStack_30);
            iVar7 = func_0206768c(aiStack_30);
            func_0209a84c(param_1 + 400, 2, iVar7);
        }
    }
    iVar7 = 0;
Lloop:
    iVar4 = func_01ffdb08(iVar7);
    if (iVar4 == 0) {
        goto Linc;
    }
    if (iVar7 == *(s16 *) (param_1 + 0x98)) {
        goto Linc;
    }
    if (func_021198d4((s32) piVar8, iVar7, data_02149070) == 0) {
        goto Linc;
    }
    if (func_02034408(iVar4) == 0) {
        goto Linc;
    }
    if (func_02034128(iVar4) == 0) {
        goto Linc;
    }
    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
        case 2:
            goto Lret;
        case 3:
            func_0210d040(param_1, 0x2ccc, iVar7);
            return;
        case 1:
            func_0210d1bc(param_1, iVar7);
            return;
        case 4:
        case 5:
            func_0210cf98(param_1, 0x2ccc, iVar7);
            return;
        default:
            goto Lret;
    }
Linc:
    iVar7 = (s16) (iVar7 + 1);
    if (iVar7 < 3) {
        goto Lloop;
    }
Lret:
    return;
}
