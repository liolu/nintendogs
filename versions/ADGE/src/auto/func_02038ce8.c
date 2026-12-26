/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02039008 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xa1];
    u8 unk_a1;
    s8 unk_a2;
    u8 unk_a3[0xaf];
    s16 unk_152;
    u8 unk_154[0x38];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0xc];
    s32 unk_1a4;
    u8 unk_1a8[0xa0];
    s32 unk_248;
    u8 unk_24c[0x8];
    s32 unk_254;
    u8 unk_258[0x48];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
} Obj;

extern s16 data_02124e68[];
extern s16 func_02068480(s32 a, s32 b);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);

void func_02038ce8(Obj *param_1, s32 *param_2, s32 *param_3, s32 *param_4, s32 *param_5) {
    s64 lVar3;
    int iVar7;
    s64 lVar2;
    int uVar6;
    s32 uVar5;
    int sVar4;

    uVar5    = param_2[0] - param_1->unk_2a0;
    uVar6    = param_2[2] - param_1->unk_2a8;
    lVar3    = (s64) * (s32 *) (0x1ac + (u8 *) param_1) * (s64) uVar6 + 0x800;
    lVar2    = (s64) param_1->unk_1a4 * (s64) uVar5 + 0x800;
    *param_4 = 0 < ((s32) (lVar2 >> 12) + (s32) (lVar3 >> 12));
    if (*param_4 != 0) {
        sVar4 = func_02068480(uVar5, uVar6);
        lVar3 = (s64) param_1->unk_194 * (s64) data_02124e68[(sVar4 >> 4) * 2 + 1] + 0x800;
        lVar2 = (s64) param_1->unk_18c * (s64) data_02124e68[(sVar4 >> 4) * 2] + 0x800;
        iVar7 = (s32) (lVar2 >> 12) + (s32) (lVar3 >> 12);
        if (iVar7 > 0) {
            *param_5                   = 1;
            param_1->unk_248 = param_1->unk_248 + 0x400;
            if (param_1->unk_248 > iVar7) {
                param_1->unk_248 = iVar7;
            }
            if (iVar7 > 0x80) {
                param_1->unk_a2 = data_0213b3e6[param_1->unk_152 * 8] << 1;
                *(u8 *) (0xa1 + (u8 *) param_1) = 1;
            } else {
                param_1->unk_a2 = 0;
                param_1->unk_a1 = 0;
            }
        } else {
            *param_5                   = 0;
            param_1->unk_248 = param_1->unk_248 - 0x400;
            if (*(s32 *) (0x248 + (u8 *) param_1) < iVar7) {
                param_1->unk_248 = iVar7;
            }
            if (iVar7 < -0x80) {
                *(s8 *) (0xa2 + (u8 *) param_1) = data_0213b3e6[*(s16 *) (0x152 + (u8 *) param_1) * 8] * 2 + 1;
                *(u8 *) (0xa1 + (u8 *) param_1) = 2;
            } else {
                param_1->unk_a2 = 0;
                param_1->unk_a1 = 0;
            }
        }
        lVar2 = (s64) * (s32 *) (0x254 + (u8 *) param_1) * (s64) param_1->unk_248 + 0x800;
        func_01ff832c((lVar2 >> 12), (u8 *) param_1 + 0x18c, 0x1a4 + (u8 *) param_1, (u8 *) param_1 + 0x1a4);
        lVar2    = (s64) iVar7 * (s64) param_1->unk_254 + 0x800;
        uVar5    = (s32) (lVar2 >> 12) * -0x24;
        *param_3 = uVar5;
        return;
    }
    lVar3 = (s64) * (s32 *) (0x194 + (u8 *) param_1) * (s64) uVar6 + 0x800;
    lVar2 = (s64) param_1->unk_18c * (s64) uVar5 + 0x800;
    if (((s32) (lVar2 >> 12) + (s32) (lVar3 >> 12)) > 0) {
        *param_5                   = 1;
        param_1->unk_248 = param_1->unk_248 + 0x400;
        if (param_1->unk_248 > 0x1000) {
            *(s32 *) (0x248 + (u8 *) param_1) = 0x1000;
        }
        lVar2 = (s64) param_1->unk_254 * (s64) param_1->unk_248 + 0x800;
        func_01ff832c((lVar2 >> 12), (u8 *) param_1 + 0x18c, (u8 *) param_1 + 0x1a4, (u8 *) param_1 + 0x1a4);
        *param_3                 = param_1->unk_254 * -0x24;
        param_1->unk_a2 = data_0213b3e6[param_1->unk_152 * 8] << 1;
        param_1->unk_a1 = 3;
        return;
    }
    *param_5                   = 0;
    param_1->unk_248 = param_1->unk_248 - 0x400;
    if (param_1->unk_248 < -0x1000) {
        param_1->unk_248 = 0xfffff000;
    }
    lVar2 = (s64) * (s32 *) (0x254 + (u8 *) param_1) * (s64) param_1->unk_248 + 0x800;
    func_01ff832c((lVar2 >> 12), (u8 *) param_1 + 0x18c, (u8 *) param_1 + 0x1a4, (u8 *) param_1 + 0x1a4);
    *param_3                       = *(s32 *) (0x254 + (u8 *) param_1) * 0x24;
    *(s8 *) ((int) (u8 *) param_1 + 0xa2) = data_0213b3e6[param_1->unk_152 * 8] * 2 + 1;
    param_1->unk_a1       = 4;
}
