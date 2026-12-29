/* compiler: 1.2/b56 -pragma "opt_strength_reduction off" -pragma "opt_propagation off" -pragma "opt_loop_invariants off"
 * -pragma "opt_common_subs off" */
/* func_ov017_02160ec4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov017_0215bfb0[];
extern u8 data_ov017_0215bfc8[];
extern u8 data_ov017_0215bfe4[];
extern u8 data_ov017_0215c000[];
extern u8 data_ov017_0215c01c[];
extern u8 data_ov017_0215c038[];
extern u8 *data_ov017_0215c074;
extern s16 data_02126ec0[];

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0x4];
    s32 unk_34;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u8 unk_48[0x24];
    s16 unk_6c;
    s16 unk_6e;
} Obj;

extern u8 *data_ov017_0215c070;
extern u8 *data_ov017_0215c06c;
extern u8 *data_ov017_0215c068;
extern u8 *data_ov017_0215c064;
extern u8 *data_ov017_0215c060;
extern u32 data_ov017_0215c07c[];
extern s32 func_020fbc4c(u8 *p, void *d);
extern void func_020fde58(u8 *p);
extern u8 *func_020feefc(u8 *p, s32 a);
extern void func_020fee40(void);
extern void func_020fdca8(u16 *a);
extern u8 *func_020fdc10(u8 *p, u16 *a);
extern u8 *func_020ff158(u8 *p);
extern void func_0209924c(void *a, void *b, void *c);
extern void func_020069bc(void *a, void *b);
extern s32 func_0200348c(u8 *p, s32 a);
extern void func_020ae080(s32 a, s32 b);
extern s32 func_020ff128(u8 *p, s32 a);
extern u8 *func_ov017_02157630(u8 *p, s32 a);
extern void func_020ff048(s32 a, s32 b);
extern u8 *func_ov017_02157b9c(u8 *p, s16 a);
extern u8 *func_020ff5c0(u8 *p, s32 a, void *b);
extern u32 func_01ff8958(u32 a, u32 b);

/* slot i+1 of data_ov017_0215f6bc, addressed as base + i*4 + 4.
   The three sites use different operand types so their address trees differ and are not merged. */

u8 *func_ov017_0215b924(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    u8 *puVar9;
    Obj *puVar8;
    Unk2 *puVar10;
    s32 iVar8;
    s16 sVar2;
    s16 sVar4;
    u16 auStack_30[6];
    s32 handle;
    u32 uVar11;
    u8 *bs;
    Unk1 *ps;

    iVar2 = func_020fbc4c(param_1, data_ov017_0215bfb0);
    iVar3 = func_020fbc4c(param_1, data_ov017_0215bfc8);
    iVar4 = func_020fbc4c(param_1, data_ov017_0215bfe4);
    iVar5 = func_020fbc4c(param_1, data_ov017_0215c000);
    iVar6 = func_020fbc4c(param_1, data_ov017_0215c01c);
    iVar7 = func_020fbc4c(param_1, data_ov017_0215c038);
    func_020fde58(param_1);
    data_ov017_0215c074 = func_020feefc(param_1, iVar2);
    data_ov017_0215c070 = func_020feefc(param_1, iVar3);
    data_ov017_0215c06c = func_020feefc(param_1, iVar4);
    data_ov017_0215c068 = func_020feefc(param_1, iVar5);
    data_ov017_0215c064 = func_020feefc(param_1, iVar6);
    data_ov017_0215c060 = func_020feefc(param_1, iVar7);
    func_020fee40();
    func_020fdca8(auStack_30);
    puVar9         = func_020fdc10(param_1, auStack_30);
    puVar8         = (Obj *) func_020ff158(puVar9);
    puVar8->unk_30 = 0;
    puVar8->unk_34 = 0x4812;
    puVar8->unk_38 = 0x8000;
    puVar8->unk_3c = 0;
    puVar8->unk_40 = 0x4010;
    puVar8->unk_44 = 0;
    func_0209924c((u8 *) puVar8 + 60, (u8 *) puVar8 + 48, (u8 *) puVar8 + 72);
    func_020069bc((u8 *) puVar8 + 72, (u8 *) puVar8 + 72);
    puVar8->unk_6c            = data_02126ec0[0];
    puVar8->unk_6e            = data_02126ec0[1];
    iVar8                     = func_0200348c(param_1, 0x7d000);
    data_ov017_0215c07c[0x33] = iVar8;
    func_020ae080(iVar8, 1);
    handle                 = func_020ff128(puVar9, 0);
    puVar10                = (Unk2 *) func_ov017_02157630(param_1, 0);
    data_ov017_0215c07c[0] = (u32) (u8 *) puVar10;
    func_020ff048(handle, (s32) (u8 *) puVar10);
    sVar2 = 0;
    bs    = (u8 *) data_ov017_0215c07c;
    do {
        puVar10                                                   = (Unk2 *) func_ov017_02157b9c(param_1, sVar2);
        (*(u32 *) ((u8 *) data_ov017_0215c07c + (sVar2) * 4 + 4)) = (u32) (u8 *) puVar10;
        func_020ff048(handle, (*(u32 *) ((u8 *) data_ov017_0215c07c + (sVar2) * 4 + 4)));
        sVar4 = 0;
        do {
            ps    = (Unk1 *) (bs + sVar2 * 4);
            iVar5 = *(s32 *) (ps->unk_04 + sVar4 * 4 + 0x78);
            if (iVar5 != 0) {
                func_020ff048(handle, iVar5);
            }
            sVar4 = sVar4 + 1;
        } while (sVar4 < 12);
        if (*(s32 *) ((u8 *) (*(u32 *) ((u8 *) data_ov017_0215c07c + (sVar2) * 4L + 4)) + 0xa8) != 0) {
            func_020ff048(handle, *(s32 *) ((u8 *) (*(u32 *) ((u8 *) data_ov017_0215c07c + (sVar2) * 4L + 4)) + 0xa8));
        }
        sVar2 = sVar2 + 1;
    } while (sVar2 < 50);
    puVar10 = (Unk2 *) func_020ff5c0(param_1, 0x88, data_ov017_0215c074);
    func_020ff048(handle, (s32) (u8 *) puVar10);
    uVar11          = func_01ff8958(0x20000, 0x10000);
    puVar10->unk_24 = uVar11;
    puVar10->unk_28 = uVar11;
    puVar10->unk_2c = uVar11;
    puVar10->unk_34 = -256;
    return puVar9;
}
