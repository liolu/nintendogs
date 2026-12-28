/* compiler: 1.2/b56 -pragma "opt_strength_reduction off" -pragma "opt_propagation off" -pragma "opt_loop_invariants off"
 * -pragma "opt_common_subs off" */
/* func_ov019_02160ec4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov019_02161550[];
extern u8 data_ov019_02161568[];
extern u8 data_ov019_02161584[];
extern u8 data_ov019_021615a0[];
extern u8 data_ov019_021615bc[];
extern u8 data_ov019_021615d8[];
extern u8 *data_ov019_02161614;
extern s16 data_02126c68[];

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

extern u8 *data_ov019_02161610;
extern u8 *data_ov019_0216160c;
extern u8 *data_ov019_02161608;
extern u8 *data_ov019_02161604;
extern u8 *data_ov019_02161600;
extern u32 data_ov019_0216161c[];
extern s32 func_0208bb30(u8 *p, void *d);
extern void func_0208e398(u8 *p);
extern u8 *func_0208f43c(u8 *p, s32 a);
extern void func_0208f380(void);
extern void func_0208e1e8(u16 *a);
extern u8 *func_0208e150(u8 *p, u16 *a);
extern u8 *func_0208f698(u8 *p);
extern void func_02067e34(void *a, void *b, void *c);
extern void func_02006a30(void *a, void *b);
extern s32 func_02003500(u8 *p, s32 a);
extern void func_0207dc3c(s32 a, s32 b);
extern s32 func_0208f668(u8 *p, s32 a);
extern u8 *func_ov019_0215cbd0(u8 *p, s32 a);
extern void func_0208f588(s32 a, s32 b);
extern u8 *func_ov019_0215d13c(u8 *p, s16 a);
extern u8 *func_0208fb00(u8 *p, s32 a, void *b);
extern u32 func_01ff8958(u32 a, u32 b);

/* slot i+1 of data_ov019_0215f6bc, addressed as base + i*4 + 4.
   The three sites use different operand types so their address trees differ and are not merged. */

u8 *func_ov019_02160ec4(u8 *param_1) {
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

    iVar2 = func_0208bb30(param_1, data_ov019_02161550);
    iVar3 = func_0208bb30(param_1, data_ov019_02161568);
    iVar4 = func_0208bb30(param_1, data_ov019_02161584);
    iVar5 = func_0208bb30(param_1, data_ov019_021615a0);
    iVar6 = func_0208bb30(param_1, data_ov019_021615bc);
    iVar7 = func_0208bb30(param_1, data_ov019_021615d8);
    func_0208e398(param_1);
    data_ov019_02161614 = func_0208f43c(param_1, iVar2);
    data_ov019_02161610 = func_0208f43c(param_1, iVar3);
    data_ov019_0216160c = func_0208f43c(param_1, iVar4);
    data_ov019_02161608 = func_0208f43c(param_1, iVar5);
    data_ov019_02161604 = func_0208f43c(param_1, iVar6);
    data_ov019_02161600 = func_0208f43c(param_1, iVar7);
    func_0208f380();
    func_0208e1e8(auStack_30);
    puVar9         = func_0208e150(param_1, auStack_30);
    puVar8         = (Obj *) func_0208f698(puVar9);
    puVar8->unk_30 = 0;
    puVar8->unk_34 = 0x4812;
    puVar8->unk_38 = 0x8000;
    puVar8->unk_3c = 0;
    puVar8->unk_40 = 0x4010;
    puVar8->unk_44 = 0;
    func_02067e34((u8 *) puVar8 + 60, (u8 *) puVar8 + 48, (u8 *) puVar8 + 72);
    func_02006a30((u8 *) puVar8 + 72, (u8 *) puVar8 + 72);
    puVar8->unk_6c            = data_02126c68[0];
    puVar8->unk_6e            = data_02126c68[1];
    iVar8                     = func_02003500(param_1, 0x7d000);
    data_ov019_0216161c[0x33] = iVar8;
    func_0207dc3c(iVar8, 1);
    handle                 = func_0208f668(puVar9, 0);
    puVar10                = (Unk2 *) func_ov019_0215cbd0(param_1, 0);
    data_ov019_0216161c[0] = (u32) (u8 *) puVar10;
    func_0208f588(handle, (s32) (u8 *) puVar10);
    sVar2 = 0;
    bs    = (u8 *) data_ov019_0216161c;
    do {
        puVar10                                                   = (Unk2 *) func_ov019_0215d13c(param_1, sVar2);
        (*(u32 *) ((u8 *) data_ov019_0216161c + (sVar2) * 4 + 4)) = (u32) (u8 *) puVar10;
        func_0208f588(handle, (*(u32 *) ((u8 *) data_ov019_0216161c + (sVar2) * 4 + 4)));
        sVar4 = 0;
        do {
            ps    = (Unk1 *) (bs + sVar2 * 4);
            iVar5 = *(s32 *) (ps->unk_04 + sVar4 * 4 + 0x78);
            if (iVar5 != 0) {
                func_0208f588(handle, iVar5);
            }
            sVar4 = sVar4 + 1;
        } while (sVar4 < 12);
        if (*(s32 *) ((u8 *) (*(u32 *) ((u8 *) data_ov019_0216161c + (sVar2) * 4L + 4)) + 0xa8) != 0) {
            func_0208f588(handle, *(s32 *) ((u8 *) (*(u32 *) ((u8 *) data_ov019_0216161c + (sVar2) * 4L + 4)) + 0xa8));
        }
        sVar2 = sVar2 + 1;
    } while (sVar2 < 50);
    puVar10 = (Unk2 *) func_0208fb00(param_1, 0x88, data_ov019_02161614);
    func_0208f588(handle, (s32) (u8 *) puVar10);
    uVar11          = func_01ff8958(0x20000, 0x10000);
    puVar10->unk_24 = uVar11;
    puVar10->unk_28 = uVar11;
    puVar10->unk_2c = uVar11;
    puVar10->unk_34 = -256;
    return puVar9;
}
