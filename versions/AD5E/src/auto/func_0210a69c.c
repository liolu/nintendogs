/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_020f8cc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02147808[];
extern u8 data_02147818[];
extern u8 data_02147828[];
extern u8 data_02147838[];
extern u8 data_0214784c[];
extern u8 data_0214785c[];
extern u8 data_02147870[];
extern u8 data_02147884[];
extern u8 data_0214789c[];
extern u8 data_02147790[];
extern u8 data_02147798[];

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xc838];
    u32 unk_c838;
    u32 unk_c83c;
} Obj;

/* the callees take only the arguments the caller sets (the target leaves r1-r3 alone for 1-arg calls) */
extern s32 func_02119288(s32 a);
extern void func_02118b9c(s32 a);
extern s32 func_02118ac4(s32 a, u32 b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cec0(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_02106f84(s32 a, s32 b, s32 c);
extern void func_02106e40(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0210c15c(void);
extern void func_0210bcfc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0210b6e8(s32 a, s32 b);
extern void func_0211bff0(s32 a, s32 b);
extern void func_0211c7bc(s32 a, s32 b, s32 c);
extern s32 func_02118e14(s32 a, s32 *b, s32 c);
extern s32 func_0209a64c(s32 *a, s32 b, s32 c);
extern s32 func_0209a868(s32 *a, s32 b, s32 c);
extern s32 func_0209a558(s32 *a, s32 b, s32 c);
extern void func_0209ff1c(s32 *a, s32 b, u32 *c, u16 *d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_0211c5fc(s32 a, s32 b, s32 c);
extern void func_0211c7dc(s32 a, s32 b, s32 c, s32 d);
extern void func_02112ffc(s32 a);
extern void func_0210aa64(void);

typedef struct {
    u32 w[4];
} Quad;
typedef struct {
    u16 h[4];
} H4;

void func_0210a69c(s32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    iVar1      = 0x1c6c;
    pb         = (u8 *) param_1 + iVar1;
    iVar4      = func_02119288(param_1[0x70a]);
    param_1[0] = iVar4;
    func_02118b9c(param_1[0]);
    func_02118b9c(0xb);
    iVar5 = func_02118ac4(0xb, (u32) data_02147808);
    iVar4 = func_02118ac4(0xb, (u32) data_02147818);
    iVar6 = func_02118ac4(0xb, (u32) data_02147828);
    iVar7 = func_02118ac4(0xb, (u32) data_02147838);
    iVar8 = func_02118ac4(0xb, (u32) data_0214784c);
    func_0211cef4(2, iVar5);
    func_0211cf28(2, iVar4);
    func_0211cec0(2, iVar6);
    func_0211cd34(2, iVar7);
    func_0211ccd8(2, iVar8);
    func_02106f84(2, 0, 3);
    func_02106e40(0xb, (s32) data_0214785c, (s32) data_02147870, (s32) data_02147884, (s32) data_0214789c);
    ((Obj *) data_02159f08)->unk_c838 = 7;
    ((Obj *) data_02159f08)->unk_c83c = 1;
    param_1[0x250]                    = 0;
    param_1[0x252]                    = 0;
    func_0210c15c();
    func_0210bcfc(0, iVar7, iVar4, 6, 0);
    func_0210b6e8(0, 6);
    lc = 0;
    do {
        func_0210bcfc(0, iVar7, iVar4, lc, 0);
        func_0210b6e8(0, lc);
        lc = lc + 1;
    } while (lc < 6);
    func_0211bff0(1, 1);
    func_0211bff0(0, 1);
    func_0211bff0(3, 1);
    func_0211bff0(2, 3);
    func_0211c7bc(2, 6, 1);
    func_0211c7bc(2, 0x27, 1);
    func_0211c7bc(2, 0x28, 1);
    iVar5 = piVar9[1];
    if (iVar5 == 0) {
        iVar5          = func_02118e14(*piVar9, param_1 + 0x1b, 0x46);
        param_1[0x24e] = iVar5;
    } else if (iVar5 == 2) {
        iVar5          = func_0209a64c(param_1 + 0x1b, 0x46, *piVar9);
        param_1[0x24e] = iVar5;
    } else if (iVar5 == 1) {
        iVar5          = func_0209a868(param_1 + 0x1b, 0x46, *piVar9);
        param_1[0x24e] = iVar5;
    }
    if (((Unk1 *) piVar9)->unk_08 != -1) {
        iVar5 = func_0209a558(param_1 + 0x1b, param_1[0x24e], (s32) ((Unk1 *) piVar9)->unk_08);
        if (iVar5 >= 0) {
            *(s16 *) (pb + *piVar9 * 2 + 4) = (s16) iVar5;
        }
    }
    {
        H4 h   = *(const H4 *) data_02147790;
        Quad q = *(const Quad *) data_02147798;
        func_0209ff1c(param_1 + 1, (s32) func_0210aa64, (u32 *) &q, h.h, 4, 6, 0x24, param_1[0x24e],
                      (s32) * (s16 *) (pb + *piVar9 * 2 + 4));
    }
    func_0211c5fc(2, 0xd, 0);
    func_0211c5fc(2, 0xe, 0);
    func_0211c5fc(2, 0x1b, 0);
    func_0211c5fc(2, 0x1c, 0);
    func_0211c5fc(2, 0x1d, 0);
    func_0211c7dc(2, 6, -255, 0);
    func_0211c7dc(2, 0x27, -255, 0);
    func_0211c7dc(2, 0x28, -255, 0);
    func_02112ffc(0);
}
