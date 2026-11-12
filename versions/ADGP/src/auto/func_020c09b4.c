/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210a8c8 from projets/nintendogs-shiba-friends/src/donor/func_0210a8c8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 data_021428ac;
extern s32 data_02142898;
extern s32 data_02142894;
extern s32 func_02044ca0(s32 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_020d2e38(s32 a, s32 b, s32 c);
extern void func_020c7e5c(u8 *a, s32 b, s32 c);
extern void func_020d3494(s32 a, s32 b, s32 *c);
extern s32 func_02068420(s32 *a);
extern void func_0209d4fc(u8 *a, s32 b, s32 c);
extern s32 func_020d2d9c(s32 a, s32 b, s32 c);
extern s32 func_02034808(s32 a);
extern u32 func_02034528(s32 a);
extern void func_020c5fb8(u8 *a, s32 b);
extern void func_020c5e3c(u8 *a, s32 b, s32 c);
extern void func_020c5d94(u8 *a, s32 b, s32 c);
void func_020c09b4(u8 *param_1) {
    s32 *piVar8;
    s32 iVar7;
    s32 bVar3;
    s32 iVar4;
    s32 one = 1;
    s32 iVar5;
    s32 aiStack_30[3];

    piVar8 = *(s32 **) (param_1 + 0x214);
    func_02044ca0(*(s16 *) (param_1 + 0x9c));
    bVar3 = 0;
    iVar7 = 0;
    do {
        iVar4 = func_01ffdb08(iVar7);
        if (iVar4 != 0 && iVar7 != *(s16 *) (param_1 + 0x98)) {
            iVar5 = func_020d2e38((s32) piVar8, iVar7, data_021428ac);
            if (iVar5 != 0) {
                bVar3 = one;
                if (*(s16 *) (param_1 + 0x90) == 1) {
                    iVar5 = *(s32 *) (param_1 + 0xb4);
                    iVar5 = (iVar5 > 0) ? iVar5 : -iVar5;
                    if (iVar5 > data_02142898) {
                        func_020c7e5c(param_1, iVar4, one);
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
            func_020d3494(pp, 2, aiStack_30);
            iVar7 = func_02068420(aiStack_30);
            func_0209d4fc(param_1 + 400, 2, iVar7);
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
    if (func_020d2d9c((s32) piVar8, iVar7, data_02142894) == 0) {
        goto Linc;
    }
    if (func_02034808(iVar4) == 0) {
        goto Linc;
    }
    if (func_02034528(iVar4) == 0) {
        goto Linc;
    }
    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
        case 2:
            goto Lret;
        case 3:
            func_020c5e3c(param_1, 0x2ccc, iVar7);
            return;
        case 1:
            func_020c5fb8(param_1, iVar7);
            return;
        case 4:
        case 5:
            func_020c5d94(param_1, 0x2ccc, iVar7);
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
