/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_021173f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02144b7c[];
extern u8 data_02144b8c[];
extern u8 data_02144b9c[];
extern u8 data_02144bac[];
extern u8 data_02144bc0[];
extern u8 data_02144bd0[];
extern u8 data_02144be4[];
extern u8 data_02144bf8[];
extern u8 data_02144c10[];
extern u8 data_02144b04[];
extern u8 data_02144b0c[];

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
extern s32 func_020ff8a0(s32 a);
extern void func_020ff1b4(s32 a);
extern s32 func_020ff0dc(s32 a, u32 b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_021034d8(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020ed59c(s32 a, s32 b, s32 c);
extern void func_020ed458(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f2774(void);
extern void func_020f2314(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f1d00(s32 a, s32 b);
extern void func_02102608(s32 a, s32 b);
extern void func_02102dd4(s32 a, s32 b, s32 c);
extern s32 func_020ff42c(s32 a, s32 *b, s32 c);
extern s32 func_0209a64c(s32 *a, s32 b, s32 c);
extern s32 func_0209a868(s32 *a, s32 b, s32 c);
extern s32 func_0209a558(s32 *a, s32 b, s32 c);
extern void func_0209ff1c(s32 *a, s32 b, u32 *c, u16 *d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02102c14(s32 a, s32 b, s32 c);
extern void func_02102df4(s32 a, s32 b, s32 c, s32 d);
extern void func_020f9614(s32 a);
extern void func_020f107c(void);

typedef struct {
    u32 w[4];
} Quad;
typedef struct {
    u16 h[4];
} H4;

void func_020f0cb4(s32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    iVar4      = func_020ff8a0(param_1[0x70a]);
    param_1[0] = iVar4;
    func_020ff1b4(param_1[0]);
    func_020ff1b4(0xb);
    iVar5 = func_020ff0dc(0xb, (u32) data_02144b7c);
    iVar4 = func_020ff0dc(0xb, (u32) data_02144b8c);
    iVar6 = func_020ff0dc(0xb, (u32) data_02144b9c);
    iVar7 = func_020ff0dc(0xb, (u32) data_02144bac);
    iVar8 = func_020ff0dc(0xb, (u32) data_02144bc0);
    func_0210350c(2, iVar5);
    func_02103540(2, iVar4);
    func_021034d8(2, iVar6);
    func_0210334c(2, iVar7);
    func_021032f0(2, iVar8);
    func_020ed59c(2, 0, 3);
    func_020ed458(0xb, (s32) data_02144bd0, (s32) data_02144be4, (s32) data_02144bf8, (s32) data_02144c10);
    ((Obj *) data_02159eb4)->unk_c838 = 7;
    ((Obj *) data_02159eb4)->unk_c83c = 1;
    param_1[0x250]                    = 0;
    param_1[0x252]                    = 0;
    func_020f2774();
    func_020f2314(0, iVar7, iVar4, 6, 0);
    func_020f1d00(0, 6);
    lc = 0;
    do {
        func_020f2314(0, iVar7, iVar4, lc, 0);
        func_020f1d00(0, lc);
        lc = lc + 1;
    } while (lc < 6);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 6, 1);
    func_02102dd4(2, 0x27, 1);
    func_02102dd4(2, 0x28, 1);
    iVar5 = piVar9[1];
    if (iVar5 == 0) {
        iVar5          = func_020ff42c(*piVar9, param_1 + 0x1b, 0x46);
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
        H4 h   = *(const H4 *) data_02144b04;
        Quad q = *(const Quad *) data_02144b0c;
        func_0209ff1c(param_1 + 1, (s32) func_020f107c, (u32 *) &q, h.h, 4, 6, 0x24, param_1[0x24e],
                      (s32) * (s16 *) (pb + *piVar9 * 2 + 4));
    }
    func_02102c14(2, 0xd, 0);
    func_02102c14(2, 0xe, 0);
    func_02102c14(2, 0x1b, 0);
    func_02102c14(2, 0x1c, 0);
    func_02102c14(2, 0x1d, 0);
    func_02102df4(2, 6, -255, 0);
    func_02102df4(2, 0x27, -255, 0);
    func_02102df4(2, 0x28, -255, 0);
    func_020f9614(0);
}
