/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0217625c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_fc;
    u8 unk_fe[0x48];
    s16 unk_156;
} Obj;

static inline u32 FXM(s32 a, s32 b) {
    s64 r = (s64) a * (s64) b + 0x800;
    return (u32) (r >> 12);
}

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

extern void func_ov002_02174474(u8 *p);
extern s32 func_02031a70(u8 *p);
extern s32 func_020cdbf8(s32 a, u8 *b, u32 c);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_0203ea20(u8 *p, s32 b);
extern void func_ov002_0217466c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

void func_ov002_021742c0(u8 *param_1) {
    s32 iVar6;
    s32 iVar5;
    s32 iVar3;
    s32 iVar4;
    u32 uVar7;
    u32 uVar8;
    s64 lVar1;

    iVar6 = 0;
    iVar5 = 0x3c;
    func_ov002_02174474(param_1);
    if (((s32) ((*(vu16 *) 0x04000304) & 0x8000) >> 15) == 0) {
        iVar3 = func_02031a70(param_1);
        iVar4 = func_02031a70(param_1);
        uVar7 = FXM(iVar4, iVar3);
        lVar1 = (s64) (s32) uVar7 * 410;
        uVar8 = (u32) lVar1;
        iVar3 = func_020cdbf8(data_0214a670, param_1 + 0x300, (u32) ((lVar1 + 0x800) >> 12));
        if (iVar3 != 0) {
            iVar5 = 300;
            iVar6 = 1;
            func_02047bf8(param_1, 2, 0x15);
            goto LAB;
        }
    }
    if (((Obj *) param_1)->unk_156 == 0x15) {
        if (func_0203ea20(param_1, 2) != 0) {
            func_02047bf8(param_1, 2, 0x12);
        }
    }
LAB:
    iVar3 = 0;
    if (((Obj *) param_1)->unk_fc > 40) {
        uVar7                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
        *(u32 *) data_0214a674 = uVar7;
        if ((u16) (((u32) iVar5 * (u16) uVar7) >> 16) == 0) {
            iVar3 = 1;
        }
    }
    func_ov002_0217466c(param_1, 0, 0x1f8, 1, 0, 1, iVar6, iVar3, 0x30, 0, 3, 0);
    if (((Obj *) param_1)->unk_156 == 21) {
        SwapB(1, (u8 *) (param_1 + 0xa2));
    } else {
        SwapB(0, (u8 *) (param_1 + 0xa2));
    }
}
