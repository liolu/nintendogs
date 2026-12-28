/* compiler: 1.2/base */
/* func_020abd34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x6];
    s16 unk_98;
    u8 unk_9a[0x2];
    s16 unk_9c;
    u8 unk_9e[0x16];
    s32 unk_b4;
    u8 unk_b8[0x15c];
    s32 *unk_214;
} Obj;

extern s32 func_02044d10(s32 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_020a7d30(s32 a, s32 b, s32 c);
extern void func_0209cd54(u8 *a, s32 b, s32 c);
extern void func_020a838c(s32 a, s32 b, s32 *c);
extern s32 func_020683f4(s32 *a);
extern void func_021143ac(u8 *a, s32 b, s32 c);
extern s32 func_020a7c94(s32 a, s32 b, s32 c);
extern s32 func_02034878(s32 a);
extern u32 func_02034598(s32 a);
extern void func_0209aeb0(u8 *a, s32 b);
extern void func_0209ad34(u8 *a, s32 b, s32 c);
extern void func_0209ac8c(u8 *a, s32 b, s32 c);

void func_020958ac(Obj *param_1) {
    s32 *piVar8;
    s32 iVar7;
    s32 bVar3;
    s32 iVar4;
    s32 one = 1;
    s32 iVar5;
    s32 aiStack_30[3];

    piVar8 = param_1->unk_214;
    func_02044d10(param_1->unk_9c);
    bVar3 = 0;
    iVar7 = 0;
    do {
        iVar4 = func_01ffdb08(iVar7);
        if (iVar4 != 0 && iVar7 != param_1->unk_98) {
            iVar5 = func_020a7d30((s32) piVar8, iVar7, data_0213f2b4);
            if (iVar5 != 0) {
                bVar3 = one;
                if (param_1->unk_90 == 1) {
                    iVar5 = param_1->unk_b4;
                    iVar5 = (iVar5 > 0) ? iVar5 : -iVar5;
                    if (iVar5 > data_0213f2a0) {
                        func_0209cd54((u8 *) param_1, iVar4, one);
                    }
                }
            }
        }
        iVar7 = (s16) (iVar7 + 1);
    } while (iVar7 < 3);
    if (bVar3 != 0) {
        s32 mode = param_1->unk_90;
        s32 pp   = (s32) param_1->unk_214;
        if (mode == 1) {
            func_020a838c(pp, 2, aiStack_30);
            iVar7 = func_020683f4(aiStack_30);
            func_021143ac((u8 *) param_1 + 400, 2, iVar7);
        }
    }
    iVar7 = 0;
Lloop:
    iVar4 = func_01ffdb08(iVar7);
    if (iVar4 == 0) {
        goto Linc;
    }
    if (iVar7 == param_1->unk_98) {
        goto Linc;
    }
    if (func_020a7c94((s32) piVar8, iVar7, data_0213f29c) == 0) {
        goto Linc;
    }
    if (func_02034878(iVar4) == 0) {
        goto Linc;
    }
    if (func_02034598(iVar4) == 0) {
        goto Linc;
    }
    switch (param_1->unk_90) {
        case 0:
        case 2:
            goto Lret;
        case 3:
            func_0209ad34((u8 *) param_1, 0x2ccc, iVar7);
            return;
        case 1:
            func_0209aeb0((u8 *) param_1, iVar7);
            return;
        case 4:
        case 5:
            func_0209ac8c((u8 *) param_1, 0x2ccc, iVar7);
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
}
