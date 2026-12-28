/* compiler: 1.2/base */
/* func_0209e5a0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
    s32 unk_04;
} Obj;

extern u32 data_0214d520[];
extern s32 data_0215bbb4[];
extern u32 data_0215bb60;
extern u32 data_0215ba88;
extern s32 data_0215bbbc[];

extern void func_021192d4(s32, s32);
extern void func_0206d0e8(u8 *, s32, s32);
extern void func_0208f740(u8 *, u32, s32, s32, s32);
extern void func_0207370c(s32 *, s32, s32);
extern void func_02071234(s32 *, s32, s32);
extern void func_020737a4(s32 *, s32);
extern void func_02070f6c(s32 *, s32, s32);
extern void func_02071194(s32 *, s32, s32);

u32 func_0211551c(s32 param_1, s32 param_2, s32 param_3) {
    s32 *piVar1;
    s32 *piVar2;
    u32 ub;
    u32 uVar3;
    s32 iVar4;
    s32 iVar5;
    Obj *iVar6;
    u32 uVar7;
    u32 *puVar8;

    piVar1 = data_0215bbb4;
    iVar6  = (Obj *) (data_0214d520[param_1]);
    if (param_2 < 0) {
        param_2 = 0;
    } else if (param_2 > 0x7f) {
        param_2 = 0x7f;
    }
    iVar5 = 0;
    do {
        iVar4                                       = iVar5 * 2;
        *(s16 *) ((u8 *) piVar1 + iVar5 * 2 + 0x12) = -1;
        iVar5                                       = (iVar5 + 1) * 0x10000 >> 0x10;
    } while (iVar5 < 3);
    if (((s32) iVar6 != 0) && (iVar6->unk_01 == '0')) {
        *(s16 *) (piVar1 + 0xc) = (s16) param_2;
        iVar4                   = param_2 * iVar6->unk_04;
        piVar1[0xf]             = (iVar4 * 0x100) / 127;
        func_021192d4(0x30, 4);
        if (param_1 == 100) {
            puVar8 = (u32 *) data_0215bb60;
            func_0206d0e8((u8 *) puVar8, 0, 0x9c4c);
            func_0208f740((u8 *) puVar8, data_0215ba88, 0x5d, 0, param_2);
        } else {
            ub = (u32) data_0215bbbc;
            func_0207370c((s32 *) ub, 0x30, 6);
            func_02071234((s32 *) ub, 0x7f, 0);
            func_02071234((s32 *) ub, 0x5f, 300);
        }
        func_020737a4(piVar1, iVar6->unk_02);
        func_02070f6c(piVar1, 0xf, *(s16 *) (piVar1 + 0xc));
        func_02071234(piVar1, param_3, 0);
        piVar2 = data_0215bbb4;
        func_02071194(piVar1, 0xffff, 0x7f);
        uVar3 = 0xffff;
        uVar7 = 0;
        do {
            if (((u16) (1 << uVar7) & uVar3) != 0) {
                *(s32 *) ((u8 *) piVar2 + uVar7 * 4 + 0x5c) = 0x7f000;
            }
            uVar7 = (u32) ((s32) ((uVar7 + 1) * 0x10000) >> 0x10);
        } while ((s32) uVar7 < 0x10);
        piVar1[0x10]          = 1;
        *(s16 *) (piVar1 + 3) = (s16) param_3;
    }
    return 1;
}
