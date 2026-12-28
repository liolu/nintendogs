/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_020ef58c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02149e1c[];
extern u8 data_02149e2c[];
extern u8 data_02149e3c[];
extern u8 data_02149e4c[];
extern u8 data_02149e60[];
extern u8 data_02149e70[];
extern u8 data_02149e84[];
extern u8 data_02149e98[];
extern u8 data_02149eb0[];
extern u8 data_02149da4[];
extern u8 data_02149dac[];

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xc844];
    u32 unk_c838;
    u32 unk_c83c;
} Obj;

/* the callees take only the arguments the caller sets (the target leaves r1-r3 alone for 1-arg calls) */
extern s32 func_02111984(s32 a);
extern void func_02111298(s32 a);
extern s32 func_021111c0(s32 a, u32 b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_02115580(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_020fd928(s32 a, s32 b, s32 c);
extern void func_020fd7e4(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02102b20(void);
extern void func_021026c0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_021020ac(s32 a, s32 b);
extern void func_021146e0(s32 a, s32 b);
extern void func_02114eac(s32 a, s32 b, s32 c);
extern s32 func_02111510(s32 a, s32 *b, s32 c);
extern s32 func_0211dd24(s32 *a, s32 b, s32 c);
extern s32 func_0211df40(s32 *a, s32 b, s32 c);
extern s32 func_0211dc30(s32 *a, s32 b, s32 c);
extern void func_021233c0(s32 *a, s32 b, u32 *c, u16 *d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02114cec(s32 a, s32 b, s32 c);
extern void func_02114ecc(s32 a, s32 b, s32 c, s32 d);
extern void func_02109b4c(s32 a);
extern void func_021013d8(void);

typedef struct {
    u32 w[4];
} Quad;
typedef struct {
    u16 h[4];
} H4;

void func_02101010(s32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    iVar4      = func_02111984(param_1[0x70a]);
    param_1[0] = iVar4;
    func_02111298(param_1[0]);
    func_02111298(0xb);
    iVar5 = func_021111c0(0xb, (u32) data_02149e1c);
    iVar4 = func_021111c0(0xb, (u32) data_02149e2c);
    iVar6 = func_021111c0(0xb, (u32) data_02149e3c);
    iVar7 = func_021111c0(0xb, (u32) data_02149e4c);
    iVar8 = func_021111c0(0xb, (u32) data_02149e60);
    func_021155b4(2, iVar5);
    func_021155e8(2, iVar4);
    func_02115580(2, iVar6);
    func_021153f4(2, iVar7);
    func_02115398(2, iVar8);
    func_020fd928(2, 0, 3);
    func_020fd7e4(0xb, (s32) data_02149e70, (s32) data_02149e84, (s32) data_02149e98, (s32) data_02149eb0);
    ((Obj *) data_0215ec98)->unk_c838 = 7;
    ((Obj *) data_0215ec98)->unk_c83c = 1;
    param_1[0x250]                    = 0;
    param_1[0x252]                    = 0;
    func_02102b20();
    func_021026c0(0, iVar7, iVar4, 6, 0);
    func_021020ac(0, 6);
    lc = 0;
    do {
        func_021026c0(0, iVar7, iVar4, lc, 0);
        func_021020ac(0, lc);
        lc = lc + 1;
    } while (lc < 6);
    func_021146e0(1, 1);
    func_021146e0(0, 1);
    func_021146e0(3, 1);
    func_021146e0(2, 3);
    func_02114eac(2, 6, 1);
    func_02114eac(2, 0x27, 1);
    func_02114eac(2, 0x28, 1);
    iVar5 = piVar9[1];
    if (iVar5 == 0) {
        iVar5          = func_02111510(*piVar9, param_1 + 0x1b, 0x46);
        param_1[0x24e] = iVar5;
    } else if (iVar5 == 2) {
        iVar5          = func_0211dd24(param_1 + 0x1b, 0x46, *piVar9);
        param_1[0x24e] = iVar5;
    } else if (iVar5 == 1) {
        iVar5          = func_0211df40(param_1 + 0x1b, 0x46, *piVar9);
        param_1[0x24e] = iVar5;
    }
    if (((Unk1 *) piVar9)->unk_08 != -1) {
        iVar5 = func_0211dc30(param_1 + 0x1b, param_1[0x24e], (s32) ((Unk1 *) piVar9)->unk_08);
        if (iVar5 >= 0) {
            *(s16 *) (pb + *piVar9 * 2 + 4) = (s16) iVar5;
        }
    }
    {
        H4 h   = *(const H4 *) data_02149da4;
        Quad q = *(const Quad *) data_02149dac;
        func_021233c0(param_1 + 1, (s32) func_021013d8, (u32 *) &q, h.h, 4, 6, 0x24, param_1[0x24e],
                      (s32) * (s16 *) (pb + *piVar9 * 2 + 4));
    }
    func_02114cec(2, 0xd, 0);
    func_02114cec(2, 0xe, 0);
    func_02114cec(2, 0x1b, 0);
    func_02114cec(2, 0x1c, 0);
    func_02114cec(2, 0x1d, 0);
    func_02114ecc(2, 6, -255, 0);
    func_02114ecc(2, 0x27, -255, 0);
    func_02114ecc(2, 0x28, -255, 0);
    func_02109b4c(0);
}
