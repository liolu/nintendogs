/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_020dd440 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02142308[];
extern u8 data_02142318[];
extern u8 data_02142328[];
extern u8 data_0214233c[];
extern u8 data_0214238c[];
extern u8 data_02142360[];
extern u8 data_02142374[];
extern u8 data_0214234c[];
extern u8 data_02142288[];
extern u8 data_021422f8[];
extern u8 data_02142280[];

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xb65c];
    u32 unk_b65c;
    u32 unk_b660;
} Obj;

/* the callees take only the arguments the caller sets (the target leaves r1-r3 alone for 1-arg calls) */
extern s32 func_020ebaec(s32 a);
extern void func_020eb2b4(s32 a);
extern s32 func_020eb1dc(s32 a, u32 b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9dd0(s32 a, s32 b, s32 c);
extern void func_020d9c9c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020deef0(void);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de480(s32 a, s32 b);
extern void func_020ee830(s32 a, s32 b);
extern void func_020eefc8(s32 a, s32 b, s32 c);
extern s32 func_020eb504(s32 a, s32 *b, s32 c);
extern s32 func_020f7dac(s32 *a, s32 b, s32 c);
extern s32 func_020f7fc8(s32 *a, s32 b, s32 c);
extern s32 func_020f7cb8(s32 *a, s32 b, s32 c);
extern void func_020fd5dc(s32 *a, s32 b, u32 *c, u16 *d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020eefe8(s32 a, s32 b, s32 c, s32 d);
extern void func_020e57f0(s32 a);
extern void func_020dd7fc(void);

typedef struct {
    u32 w[4];
} Quad;
typedef struct {
    u16 h[4];
} H4;

void func_020dd440(s32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 lc;
    s32 *piVar9;
    s32 iVar4;
    s32 iVar7;
    s32 iVar1;
    s32 iVar5;
    s32 iVar6;
    s32 iVar8;
    u8 *pb;

    piVar9     = (s32 *) ((u8 *) param_1 + 0xa4c);
    iVar1      = 0xa90;
    pb         = (u8 *) param_1 + iVar1;
    iVar4      = func_020ebaec(param_1[0x293]);
    param_1[0] = iVar4;
    func_020eb2b4(param_1[0]);
    func_020eb2b4(0xb);
    iVar5 = func_020eb1dc(0xb, (u32) data_021422f8);
    iVar4 = func_020eb1dc(0xb, (u32) data_02142308);
    iVar6 = func_020eb1dc(0xb, (u32) data_02142318);
    iVar7 = func_020eb1dc(0xb, (u32) data_02142328);
    iVar8 = func_020eb1dc(0xb, (u32) data_0214233c);
    func_020ef69c(2, iVar5);
    func_020ef6c8(2, iVar4);
    func_020ef670(2, iVar6);
    func_020ef4f8(2, iVar7);
    func_020ef4a4(2, iVar8);
    func_020d9dd0(2, 0, 3);
    func_020d9c9c(0xb, (s32) data_0214234c, (s32) data_02142360, (s32) data_02142374, (s32) data_0214238c);
    ((Obj *) data_02154940)->unk_b65c = 7;
    ((Obj *) data_02154940)->unk_b660 = 1;
    param_1[0x250]                    = 0;
    param_1[0x252]                    = 0;
    func_020deef0();
    func_020dea90(0, iVar7, iVar4, 6, 0);
    func_020de480(0, 6);
    lc = 0;
    do {
        func_020dea90(0, iVar7, iVar4, lc, 0);
        func_020de480(0, lc);
        lc = lc + 1;
    } while (lc < 6);
    func_020ee830(1, 1);
    func_020ee830(0, 1);
    func_020ee830(3, 1);
    func_020ee830(2, 3);
    func_020eefc8(2, 6, 1);
    func_020eefc8(2, 0x27, 1);
    func_020eefc8(2, 0x28, 1);
    iVar5 = piVar9[1];
    if (iVar5 == 0) {
        iVar5          = func_020eb504(*piVar9, param_1 + 0x1b, 0x46);
        param_1[0x24e] = iVar5;
    } else if (iVar5 == 2) {
        iVar5          = func_020f7dac(param_1 + 0x1b, 0x46, *piVar9);
        param_1[0x24e] = iVar5;
    } else if (iVar5 == 1) {
        iVar5          = func_020f7fc8(param_1 + 0x1b, 0x46, *piVar9);
        param_1[0x24e] = iVar5;
    }
    if (((Unk1 *) piVar9)->unk_08 != -1) {
        iVar5 = func_020f7cb8(param_1 + 0x1b, param_1[0x24e], (s32) ((Unk1 *) piVar9)->unk_08);
        if (iVar5 >= 0) {
            *(s16 *) (pb + *piVar9 * 2 + 4) = (s16) iVar5;
        }
    }
    {
        H4 h   = *(const H4 *) data_02142280;
        Quad q = *(const Quad *) data_02142288;
        func_020fd5dc(param_1 + 1, (s32) func_020dd7fc, (u32 *) &q, h.h, 4, 6, 0x24, param_1[0x24e],
                      (s32) * (s16 *) (pb + *piVar9 * 2 + 4));
    }
    func_020eee24(2, 0xd, 0);
    func_020eee24(2, 0xe, 0);
    func_020eee24(2, 0x1b, 0);
    func_020eee24(2, 0x1c, 0);
    func_020eee24(2, 0x1d, 0);
    func_020eefe8(2, 6, -255, 0);
    func_020eefe8(2, 0x27, -255, 0);
    func_020eefe8(2, 0x28, -255, 0);
    func_020e57f0(0);
}
