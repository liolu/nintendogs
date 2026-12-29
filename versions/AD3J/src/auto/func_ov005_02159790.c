/* compiler: 1.2/b56 */
/* func_ov906_0215ed28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} Vec3;

typedef struct {
    u32 w[6];
} Vec6;

extern u32 data_ov005_02160824[6];
extern s16 data_02126ac0[];
extern u8 *data_021554c8;
extern u8 *data_0214a674;

extern int func_0203f948(u8 *p);
extern void func_0209924c(int *a, int *b, int *c);
extern int func_02013600(int *a, int *b, int *c);
extern int func_0201349c(int *a, int *b);
extern void func_02042854(u8 *p);
extern int func_02040934(u8 *p, int a);
extern int func_0203178c(u8 *p, int a);
extern void func_02041370(u8 *p, int a);
extern void func_02047c30(u8 *p, int a);
extern void func_ov005_0215b234(u8 *p, int a, int b, int c);
extern void func_ov005_0215bda0(u8 *p);

void func_ov005_02159790(u8 *param_1) {
    u32 iVar2;
    u8 bVar9;
    s32 iVar8;
    int iVar7;
    s16 xv;
    int iVar4;
    int uVar6;
    int local_60[3];
    u32 yv;
    int local_54[3];
    int aiStack_48[3];
    int local_3c[6];

    iVar2 = func_0203f948(param_1);
    iVar8 = 0;
    asm { mov iVar7, iVar8 }
    uVar6 = 0;
    bVar9 = 0;
    if (iVar2 != 0) {
        u16 hw = *(u16 *) (iVar2 + 4);
        s32 el;
        iVar4                       = hw >> 4;
        xv                          = data_02126ac0[iVar4 * 2];
        yv                          = data_02126ac0[iVar4 * 2 + 1];
        *(Vec6 *) local_3c          = *(Vec6 *) data_ov005_02160824;
        el                          = (s32) local_3c;
        el                          = ((s32 *) el)[*(s16 *) (param_1 + 0xfc) - 17];
        uVar6                       = ((((s64) el * el) + 0x800) >> 12);
        *(Vec3 *) (param_1 + 0x26c) = *(Vec3 *) (8 + iVar2);
        local_60[2]                 = yv;
        local_60[0]                 = xv;
        local_54[2]                 = xv;
        local_54[0]                 = -yv;
        local_60[1]                 = iVar8;
        local_54[1]                 = iVar8;
        iVar7                       = 0x90000;
        func_0209924c((int *) (8 + iVar2), (int *) (param_1 + 0x2a0), aiStack_48);
        iVar8 = func_02013600(aiStack_48, local_60, local_54);
        if (0 == iVar8) {
            bVar9 = 1;
        }
        if ((*(u16 *) (0x84 + data_021554c8) & 1) != 0) {
            iVar8                       = func_0201349c((int *) (0x26c + param_1), (int *) (param_1 + 0x2a0));
            *(Vec3 *) (param_1 + 0x26c) = *(Vec3 *) ((u32) 0x70 + data_0214a674);
            func_02042854(param_1);
            func_02040934(param_1, 0x310);
        } else {
            func_02042854(param_1);
            iVar8 = func_02040934(param_1, 0x310);
        }
        iVar4 = func_0203178c(param_1, 1);
        func_02041370(param_1, iVar4);
    }
    if ((u8) bVar9 && iVar8 < uVar6) {
        func_02047c30(param_1, 0x4e8);
        return;
    }
    if (iVar8 > iVar7) {
        func_ov005_0215b234(param_1, iVar2, 0, 1);
        func_ov005_0215bda0(param_1);
        return;
    }
}
