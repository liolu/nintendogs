/* compiler: 1.2/b56 -pragma "opt_strength_reduction off" -pragma "opt_propagation off" -pragma "opt_loop_invariants off"
 * -pragma "opt_common_subs off" */
/* func_ov019_02160ec4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov019_0215f5f0[];
extern u8 data_ov019_0215f608[];
extern u8 data_ov019_0215f624[];
extern u8 data_ov019_0215f640[];
extern u8 data_ov019_0215f65c[];
extern u8 data_ov019_0215f678[];
extern u8 *data_ov019_0215f6b4;
extern u8 *data_ov019_0215f6b0;
extern u8 *data_ov019_0215f6ac;
extern u8 *data_ov019_0215f6a8;
extern u8 *data_ov019_0215f6a4;
extern u8 *data_ov019_0215f6a0;
extern s16 data_02125268[];
extern u32 data_ov019_0215f6bc[];
extern s32 func_020c7020(u8 *p, void *d);
extern void func_020c9304(u8 *p);
extern u8 *func_020ca3a8(u8 *p, s32 a);
extern void func_020ca2ec(void);
extern void func_020c9154(u16 *a);
extern u8 *func_020c90bc(u8 *p, u16 *a);
extern u8 *func_020ca604(u8 *p);
extern void func_0206823c(void *a, void *b, void *c);
extern void func_02006a20(void *a, void *b);
extern s32 func_020034f0(u8 *p, s32 a);
extern void func_0207ddc4(s32 a, s32 b);
extern s32 func_020ca5d4(u8 *p, s32 a);
extern u8 *func_ov019_0215ac70(u8 *p, s32 a);
extern void func_020ca4f4(s32 a, s32 b);
extern u8 *func_ov019_0215b1dc(u8 *p, s16 a);
extern u8 *func_020caa6c(u8 *p, s32 a, void *b);
extern u32 func_01ff8958(u32 a, u32 b);

/* slot i+1 of data_ov019_0215f6bc, addressed as base + i*4 + 4.
   The three sites use different operand types so their address trees differ and are not merged. */

u8 *func_ov019_0215ef64(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    u8 *puVar9;
    u8 *puVar8;
    u8 *puVar10;
    s32 iVar8;
    s16 sVar2;
    s16 sVar4;
    u16 auStack_30[6];
    s32 handle;
    u32 uVar11;
    u8 *bs;
    u8 *ps;

    iVar2 = func_020c7020(param_1, data_ov019_0215f5f0);
    iVar3 = func_020c7020(param_1, data_ov019_0215f608);
    iVar4 = func_020c7020(param_1, data_ov019_0215f624);
    iVar5 = func_020c7020(param_1, data_ov019_0215f640);
    iVar6 = func_020c7020(param_1, data_ov019_0215f65c);
    iVar7 = func_020c7020(param_1, data_ov019_0215f678);
    func_020c9304(param_1);
    data_ov019_0215f6b4 = func_020ca3a8(param_1, iVar2);
    data_ov019_0215f6b0 = func_020ca3a8(param_1, iVar3);
    data_ov019_0215f6ac = func_020ca3a8(param_1, iVar4);
    data_ov019_0215f6a8 = func_020ca3a8(param_1, iVar5);
    data_ov019_0215f6a4 = func_020ca3a8(param_1, iVar6);
    data_ov019_0215f6a0 = func_020ca3a8(param_1, iVar7);
    func_020ca2ec();
    func_020c9154(auStack_30);
    puVar9                   = func_020c90bc(param_1, auStack_30);
    puVar8                   = func_020ca604(puVar9);
    *(u32 *) (puVar8 + 0x30) = 0;
    *(u32 *) (puVar8 + 0x34) = 0x4812;
    *(u32 *) (puVar8 + 0x38) = 0x8000;
    *(u32 *) (puVar8 + 0x3c) = 0;
    *(u32 *) (puVar8 + 0x40) = 0x4010;
    *(u32 *) (puVar8 + 0x44) = 0;
    func_0206823c(puVar8 + 60, puVar8 + 48, puVar8 + 72);
    func_02006a20(puVar8 + 72, puVar8 + 72);
    *(s16 *) (puVar8 + 0x6c)  = data_02125268[0];
    *(s16 *) (puVar8 + 0x6e)  = data_02125268[1];
    iVar8                     = func_020034f0(param_1, 0x7d000);
    data_ov019_0215f6bc[0x33] = iVar8;
    func_0207ddc4(iVar8, 1);
    handle                 = func_020ca5d4(puVar9, 0);
    puVar10                = func_ov019_0215ac70(param_1, 0);
    data_ov019_0215f6bc[0] = (u32) puVar10;
    func_020ca4f4(handle, (s32) puVar10);
    sVar2 = 0;
    bs    = (u8 *) data_ov019_0215f6bc;
    do {
        puVar10                                                   = func_ov019_0215b1dc(param_1, sVar2);
        (*(u32 *) ((u8 *) data_ov019_0215f6bc + (sVar2) * 4 + 4)) = (u32) puVar10;
        func_020ca4f4(handle, (*(u32 *) ((u8 *) data_ov019_0215f6bc + (sVar2) * 4 + 4)));
        sVar4 = 0;
        do {
            ps    = bs + sVar2 * 4;
            iVar5 = *(s32 *) (*(u8 **) (ps + 4) + sVar4 * 4 + 0x78);
            if (iVar5 != 0) {
                func_020ca4f4(handle, iVar5);
            }
            sVar4 = sVar4 + 1;
        } while (sVar4 < 12);
        if (*(s32 *) ((u8 *) (*(u32 *) ((u8 *) data_ov019_0215f6bc + (sVar2) * 4L + 4)) + 0xa8) != 0) {
            func_020ca4f4(handle, *(s32 *) ((u8 *) (*(u32 *) ((u8 *) data_ov019_0215f6bc + (sVar2) * 4L + 4)) + 0xa8));
        }
        sVar2 = sVar2 + 1;
    } while (sVar2 < 50);
    puVar10 = func_020caa6c(param_1, 0x88, data_ov019_0215f6b4);
    func_020ca4f4(handle, (s32) puVar10);
    uVar11                    = func_01ff8958(0x20000, 0x10000);
    *(u32 *) (puVar10 + 0x24) = uVar11;
    *(u32 *) (puVar10 + 0x28) = uVar11;
    *(u32 *) (puVar10 + 0x2c) = uVar11;
    *(s32 *) (puVar10 + 0x34) = -256;
    return puVar9;
}
