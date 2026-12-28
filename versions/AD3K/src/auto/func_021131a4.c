/* compiler: 1.2/base */
/* func_020a87b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

extern s32 func_0211d768(s32 a);
extern void func_021134b8(s16 *a, s32 b);
extern void func_02113344(s32 *a, s16 *b, s32 *c);
extern u32 func_02115310(s32 a, s32 b);
extern void func_021152e8(s32 a, s32 b, u32 c);
extern void func_02114cec(s32 a, s32 b, s32 c);

void func_021131a4(s32 *param_1, s32 param_2) {
    Unk1 *piVar7;
    s32 iVar4;
    s32 iVar6;
    s32 i;
    s32 idx;
    Obj *piVar5;
    s16 local_40[16];

    piVar7 = (Unk1 *) 0;
    idx    = -1;
    {
        s32 j  = param_1[0x1d];
        piVar5 = (Obj *) (param_1 + 0x1d + j * 8);
        j      = j - 1;
        i      = 0;
        do {
            s32 k = j + i;
            if (k >= 0 && k < param_1[1]) {
                piVar7 = (Unk1 *) ((s32 *) piVar5);
                if (piVar5->unk_02 == param_2) {
                    idx = i;
                    break;
                }
            }
            i      = i + 1;
            piVar5 = (Obj *) ((s32 *) piVar5 + 8);
        } while (i < 5);
    }
    if (idx == -1) {
        return;
    }
    iVar4 = (param_1[0x1f] + idx) % 5;
    func_021134b8(local_40, iVar4);
    func_02113344(param_1, local_40, (s32 *) piVar7);
    {
        u32 uVar1 = func_02115310(2, 0x28);
        func_021152e8(2, iVar4 + data_02138a68[param_1[5]], uVar1);
    }
    func_02114cec(2, (u16) (iVar4 + data_02138a60[param_1[5]]), 0);
    iVar6 = 0;
    if (param_1[0] <= 0) {
        return;
    }
    do {
        s32 iVar2 = func_0211d768(iVar6);
        if (piVar7->unk_02 != *(s16 *) ((u8 *) param_1 + iVar2 * 2 + 0x954)) {
            u32 uVar1 = func_02115310(2, 0x28);
            func_021152e8(2, iVar4 + data_02138a68[iVar6], uVar1);
        }
        iVar6 = iVar6 + 1;
    } while (iVar6 < param_1[0]);
}
