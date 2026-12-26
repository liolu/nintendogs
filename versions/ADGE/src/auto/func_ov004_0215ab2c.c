/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_propagation off" -pragma "opt_loop_invariants off" -pragma "opt_common_subs off" */
/* func_ov004_0215ca8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

extern u8 *data_0215a078;
extern u8 *data_ov004_0216e3c0;
extern s32 func_01ffdb08(s32 a);
extern u8 *func_020280d4(s32 a, s32 b);
extern void func_0207ca98(u32 a, u32 b, u32 c, u32 d);

static inline u8 SwapAt(u32 v, u8 *base, s32 idx, s32 off)
{
    u8 old;
    u8 *q = base + idx;
    u8 *r;
    q = q + 0x2000;
    r = (u8 *)(q + off);
    *(u8 *) r = (u8) v;
    return old;
}

void func_ov004_0215ab2c(void)
{
    u8 *pp;
    u8 *sa;
    s32 iVar9;
    s32 iVar7;
    s32 iVar3;
    s32 iVar8;

    iVar3 = func_01ffdb08(((Obj *) data_0215a078)->unk_02);
    iVar9 = 0;
    do {
        u32 uVar6;
        s32 uVar5;
        u16 cur;
        s32 res;
        s32 h;

        sa = ((Unk1 *) data_ov004_0216e3c0)->unk_36c4;
        SwapAt(0, sa, iVar9, 709);
        iVar8 = -1;
        pp = func_020280d4(iVar3, (s16)iVar9);
        uVar5 = pp[1];
        uVar6 = pp[2];
        if ((u32)uVar5 < 0x20) {
            if (uVar6 < 0x20) {
                res = (uVar5 + uVar6 * 0x20) * 2;
            } else {
                res = (uVar5 + (uVar6 - 0x20) * 0x20) * 2 + 0x1000;
            }
        } else if (uVar6 < 0x20) {
            res = ((uVar5 - 0x20) + uVar6 * 0x20) * 2 + 0x800;
        } else {
            res = ((uVar5 - 0x20) + (uVar6 - 0x20) * 0x20) * 2 + 0x1800;
        }
        h = res >> 1;
        {
            cur = *(u16 *)(data_ov004_0216e3c0 + h * 2 + 0x1394);
            iVar7 = 0;
            do {
                if (cur == *(u16 *)(data_ov004_0216e3c0 + iVar7 * 2 + 0x1384)) {
                    iVar8 = iVar7;
                }
                iVar7 = iVar7 + 1;
            } while (iVar7 < 8);
        }
        if (iVar8 >= 4) {
            *(u16 *)(data_ov004_0216e3c0 + h * 2 + 0x1394) = *(u16 *)(data_ov004_0216e3c0 + iVar8 * 2 + 0x137c);
        }
        iVar9 = iVar9 + 1;
    } while (iVar9 < 0x40);
    func_0207ca98(27, 0, (u32)(data_ov004_0216e3c0 + 0x1394), 0x2000);
}
