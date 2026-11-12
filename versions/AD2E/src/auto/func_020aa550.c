/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210a8c8 from projets/nintendogs-shiba-friends/src/donor/func_0210a8c8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 data_0213e9f4;
extern s32 data_0213e9e0;
extern s32 data_0213e9dc;
extern s32 func_02044980(s32 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_020bc9d4(s32 a, s32 b, s32 c);
extern void func_020b19f8(u8 *a, s32 b, s32 c);
extern void func_020bd030(s32 a, s32 b, s32 *c);
extern s32 func_02068038(s32 *a);
extern void func_0208b948(u8 *a, s32 b, s32 c);
extern s32 func_020bc938(s32 a, s32 b, s32 c);
extern s32 func_020344e8(s32 a);
extern u32 func_02034208(s32 a);
extern void func_020afb54(u8 *a, s32 b);
extern void func_020af9d8(u8 *a, s32 b, s32 c);
extern void func_020af930(u8 *a, s32 b, s32 c);
void func_020aa550(u8 *param_1) {
    s32 *piVar8;
    s32 iVar7;
    s32 bVar3;
    s32 iVar4;
    s32 one = 1;
    s32 iVar5;
    s32 aiStack_30[3];

    piVar8 = *(s32 **) (param_1 + 0x214);
    func_02044980(*(s16 *) (param_1 + 0x9c));
    bVar3 = 0;
    iVar7 = 0;
    do {
        iVar4 = func_01ffdb08(iVar7);
        if (iVar4 != 0 && iVar7 != *(s16 *) (param_1 + 0x98)) {
            iVar5 = func_020bc9d4((s32) piVar8, iVar7, data_0213e9f4);
            if (iVar5 != 0) {
                bVar3 = one;
                if (*(s16 *) (param_1 + 0x90) == 1) {
                    iVar5 = *(s32 *) (param_1 + 0xb4);
                    iVar5 = (iVar5 > 0) ? iVar5 : -iVar5;
                    if (iVar5 > data_0213e9e0) {
                        func_020b19f8(param_1, iVar4, one);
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
            func_020bd030(pp, 2, aiStack_30);
            iVar7 = func_02068038(aiStack_30);
            func_0208b948(param_1 + 400, 2, iVar7);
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
    if (func_020bc938((s32) piVar8, iVar7, data_0213e9dc) == 0) {
        goto Linc;
    }
    if (func_020344e8(iVar4) == 0) {
        goto Linc;
    }
    if (func_02034208(iVar4) == 0) {
        goto Linc;
    }
    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
        case 2:
            goto Lret;
        case 3:
            func_020af9d8(param_1, 0x2ccc, iVar7);
            return;
        case 1:
            func_020afb54(param_1, iVar7);
            return;
        case 4:
        case 5:
            func_020af930(param_1, 0x2ccc, iVar7);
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
