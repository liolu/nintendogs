/* compiler: 1.2/base */
/* func_ov005_02166cc0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    u8 unk_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x6];
    s16 unk_9c;
    u8 unk_9e[0x22];
    s32 unk_c0;
    u8 unk_c4[0x150];
    u8 *unk_214;
} Obj;

s32 func_02044ca0(s32 a);
s32 func_01ffdb08(s32 a);
void func_02027668(s32 a, u32 *b);
s32 func_02028130(s32 a);
void func_01ff832c(u32 a, u32 *b, u32 *c, s32 *d);
void func_020ab11c(s32 a, u8 *b, s32 *c, u32 *d);
s32 func_ov005_02160954(s32 a);
void func_0209d57c(u8 *a, u32 b);
void func_0209cf90(u8 *a, u32 b, s32 c);
void func_ov005_021679b0(u8 *a, s32 b);
void func_ov005_02166cd4(u8 *a);

void func_ov005_02166b20(Obj *param_1) {
    s64 lVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 unaff_r5;
    s32 unaff_r4;
    s16 *psVar5;
    s32 aiStack_38[3];
    u32 local_2c[6];

    psVar5 = (s16 *) param_1->unk_214;
    (void) func_02044ca0(param_1->unk_9c);
    iVar2       = func_01ffdb08((s32) *psVar5);
    local_2c[2] = 0x1000;
    local_2c[0] = 0;
    local_2c[1] = 0;
    func_02027668(iVar2, local_2c + 3);
    iVar3 = func_02028130(iVar2);
    lVar1 = (s64) data_ov005_02167d3c * (s64) iVar3 + 0x800;
    func_01ff832c((u32) ((u64) lVar1 >> 12), local_2c, local_2c + 3, aiStack_38);
    iVar3 = func_02044ca0(0);
    func_020ab11c(iVar3, (u8 *) param_1 + 0xbc, aiStack_38, local_2c);
    iVar3 = func_01ffdb08((s32) * (s16 *) (param_1->unk_214));
    if (param_1->unk_94 == 63) {
        unaff_r5 = data_ov005_02167d40;
    } else if (param_1->unk_94 == 62) {
        unaff_r5 = data_ov005_02167d44;
    }
    iVar3 = func_02028130(iVar3);
    lVar1 = (s64) unaff_r5 * (s64) iVar3 + 0x800;
    if (param_1->unk_c0 < (s32) ((u64) lVar1 >> 12)) {
        iVar3 = func_01ffdb08((s32) * (s16 *) (param_1->unk_214));
        if (param_1->unk_94 == 63) {
            unaff_r4 = data_ov005_02167d40;
        } else if (param_1->unk_94 == 62) {
            unaff_r4 = data_ov005_02167d44;
        }
        iVar3           = func_02028130(iVar3);
        lVar1           = (s64) unaff_r4 * (s64) iVar3 + 0x800;
        param_1->unk_c0 = (u32) ((u64) lVar1 >> 12);
    }
    if ((((Unk1 *) data_021592a8)->unk_84 & 2) != 0) {
        func_0209d57c((u8 *) param_1 + 400, 5);
    }
    iVar3 = func_ov005_02160954(iVar2);
    if (iVar3 != 0) {
        iVar4 = ((Unk1 *) data_021592a8)->unk_98;
        iVar3 = ((Unk1 *) data_021592a8)->unk_94;
        func_0209cf90((u8 *) param_1 + 400, 6, iVar3 * iVar3 + iVar4 * iVar4);
        func_ov005_021679b0((u8 *) param_1, iVar2);
    }
    func_ov005_02166cd4((u8 *) param_1);
}
