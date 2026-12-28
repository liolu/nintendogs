/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_021001e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02148380[];
extern u8 data_02148390[];
extern u8 data_021483a0[];
extern u8 data_021483b0[];
extern u8 data_021483c4[];
extern u8 data_021483d4[];
extern u8 data_021483e8[];
extern u8 data_021483fc[];
extern u8 data_02148414[];
extern u8 data_02148308[];
extern u8 data_02148310[];

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xc83c];
    u32 unk_c838;
    u32 unk_c83c;
} Obj;

/* the callees take only the arguments the caller sets (the target leaves r1-r3 alone for 1-arg calls) */
extern s32 func_0210fb3c(s32 a);
extern void func_0210f2f4(s32 a);
extern s32 func_0210f21c(s32 a, u32 b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_02113738(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_020fcbac(s32 a, s32 b, s32 c);
extern void func_020fca68(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101fbc(void);
extern void func_02101b5c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101548(s32 a, s32 b);
extern void func_02112898(s32 a, s32 b);
extern void func_02113064(s32 a, s32 b, s32 c);
extern s32 func_0210f6c8(s32 a, s32 *b, s32 c);
extern s32 func_0211bf18(s32 *a, s32 b, s32 c);
extern s32 func_0211c134(s32 *a, s32 b, s32 c);
extern s32 func_0211be24(s32 *a, s32 b, s32 c);
extern void func_02121994(s32 *a, s32 b, u32 *c, u16 *d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02112ea4(s32 a, s32 b, s32 c);
extern void func_02113084(s32 a, s32 b, s32 c, s32 d);
extern void func_021090f8(s32 a);
extern void func_02100874(void);

typedef struct {
    u32 w[4];
} Quad;
typedef struct {
    u16 h[4];
} H4;

void func_021004ac(s32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 lc;
    s32 *piVar9;
    s32 iVar4;
    s32 iVar7;
    s32 iVar1;
    s32 iVar5;
    s32 iVar6;
    s32 iVar8;
    u8 *pb;

    piVar9     = (s32 *) ((u8 *) param_1 + 0x1c28);
    iVar1      = 0x1c70;
    pb         = (u8 *) param_1 + iVar1;
    iVar4      = func_0210fb3c(param_1[0x70a]);
    param_1[0] = iVar4;
    func_0210f2f4(param_1[0]);
    func_0210f2f4(0xb);
    iVar5 = func_0210f21c(0xb, (u32) data_02148380);
    iVar4 = func_0210f21c(0xb, (u32) data_02148390);
    iVar6 = func_0210f21c(0xb, (u32) data_021483a0);
    iVar7 = func_0210f21c(0xb, (u32) data_021483b0);
    iVar8 = func_0210f21c(0xb, (u32) data_021483c4);
    func_0211376c(2, iVar5);
    func_021137a0(2, iVar4);
    func_02113738(2, iVar6);
    func_021135ac(2, iVar7);
    func_02113550(2, iVar8);
    func_020fcbac(2, 0, 3);
    func_020fca68(0xb, (s32) data_021483d4, (s32) data_021483e8, (s32) data_021483fc, (s32) data_02148414);
    ((Obj *) data_0215bd78)->unk_c838 = 7;
    ((Obj *) data_0215bd78)->unk_c83c = 1;
    param_1[0x250]                    = 0;
    param_1[0x252]                    = 0;
    func_02101fbc();
    func_02101b5c(0, iVar7, iVar4, 6, 0);
    func_02101548(0, 6);
    lc = 0;
    do {
        func_02101b5c(0, iVar7, iVar4, lc, 0);
        func_02101548(0, lc);
        lc = lc + 1;
    } while (lc < 6);
    func_02112898(1, 1);
    func_02112898(0, 1);
    func_02112898(3, 1);
    func_02112898(2, 3);
    func_02113064(2, 6, 1);
    func_02113064(2, 0x27, 1);
    func_02113064(2, 0x28, 1);
    iVar5 = piVar9[1];
    if (iVar5 == 0) {
        iVar5          = func_0210f6c8(*piVar9, param_1 + 0x1b, 0x46);
        param_1[0x24e] = iVar5;
    } else if (iVar5 == 2) {
        iVar5          = func_0211bf18(param_1 + 0x1b, 0x46, *piVar9);
        param_1[0x24e] = iVar5;
    } else if (iVar5 == 1) {
        iVar5          = func_0211c134(param_1 + 0x1b, 0x46, *piVar9);
        param_1[0x24e] = iVar5;
    }
    if (((Unk1 *) piVar9)->unk_08 != -1) {
        iVar5 = func_0211be24(param_1 + 0x1b, param_1[0x24e], (s32) ((Unk1 *) piVar9)->unk_08);
        if (iVar5 >= 0) {
            *(s16 *) (pb + *piVar9 * 2 + 4) = (s16) iVar5;
        }
    }
    {
        H4 h   = *(const H4 *) data_02148308;
        Quad q = *(const Quad *) data_02148310;
        func_02121994(param_1 + 1, (s32) func_02100874, (u32 *) &q, h.h, 4, 6, 0x24, param_1[0x24e],
                      (s32) * (s16 *) (pb + *piVar9 * 2 + 4));
    }
    func_02112ea4(2, 0xd, 0);
    func_02112ea4(2, 0xe, 0);
    func_02112ea4(2, 0x1b, 0);
    func_02112ea4(2, 0x1c, 0);
    func_02112ea4(2, 0x1d, 0);
    func_02113084(2, 6, -255, 0);
    func_02113084(2, 0x27, -255, 0);
    func_02113084(2, 0x28, -255, 0);
    func_021090f8(0);
}
