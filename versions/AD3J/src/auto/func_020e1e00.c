/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_020ba084 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

/* the callees take only the arguments the caller sets (the target leaves r1-r3 alone for 1-arg calls) */
extern s32 func_020efdcc(s32 a);
extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u32 b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de748(s32 a, s32 b, s32 c);
extern void func_020de60c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e2e40(s32 a, s32 b);
extern void func_020f2b14(s32 a, s32 b);
extern void func_020f3258(s32 a, s32 b, s32 c);
extern s32 func_020ef958(s32 a, s32 *b, s32 c);
extern s32 func_020b4bdc(s32 *a, s32 b, s32 c);
extern s32 func_020b4df8(s32 *a, s32 b, s32 c);
extern s32 func_020b4ae8(s32 *a, s32 b, s32 c);
extern void func_020ba1a0(s32 *a, s32 b, u32 *c, u16 *d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020f3278(s32 a, s32 b, s32 c, s32 d);
extern void func_020e9d68(s32 a);
extern void func_020e21c4(void);

extern u8 data_0213e568[];
extern u8 data_0213e578[];
extern u8 data_0213e588[];
extern u8 data_0213e598[];
extern u8 data_0213e5ac[];
extern u8 data_0213e5fc[];
extern u8 data_0213e5bc[];
extern u8 data_0213e5d0[];
extern u8 data_0213e5e4[];
extern s32 *data_021554e8;
extern u8 data_0213e4f0[];
extern u8 data_0213e4f8[];

typedef struct {
    u32 w[4];
} Quad;
typedef struct {
    u16 h[4];
} H4;

void func_020e1e00(s32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 lc;
    s32 *piVar9;
    s32 iVar4;
    s32 iVar7;
    s32 iVar1;
    s16 sVar3;
    s32 iVar5;
    s32 iVar6;
    s32 iVar8;
    u8 *pb;
    u16 local_3c[4];
    Quad local_34;

    piVar9     = (s32 *) ((u8 *) param_1 + 0x898);
    iVar1      = 0x8d8;
    pb         = (u8 *) param_1 + iVar1;
    iVar4      = func_020efdcc(param_1[0x226]);
    param_1[0] = iVar4;
    func_020ef708(param_1[0]);
    func_020ef708(0xb);
    iVar5 = func_020ef630(0xb, (u32) data_0213e568);
    iVar4 = func_020ef630(0xb, (u32) data_0213e578);
    iVar6 = func_020ef630(0xb, (u32) data_0213e588);
    iVar7 = func_020ef630(0xb, (u32) data_0213e598);
    iVar8 = func_020ef630(0xb, (u32) data_0213e5ac);
    func_020f3964(2, iVar5);
    func_020f3998(2, iVar4);
    func_020f3930(2, iVar6);
    func_020f37a8(2, iVar7);
    func_020f374c(2, iVar8);
    func_020de748(2, 0, 3);
    func_020de60c(0xb, (s32) data_0213e5bc, (s32) data_0213e5d0, (s32) data_0213e5e4, (s32) data_0213e5fc);
    *(u32 *) ((u8 *) data_021554e8 + 0xb3a0) = 7;
    *(u32 *) ((u8 *) data_021554e8 + 0xb3a4) = 1;
    param_1[0x1d8]                           = 0;
    param_1[0x1da]                           = 0;
    func_020e38ac();
    func_020e344c(0, iVar7, iVar4, 6, 0);
    func_020e2e40(0, 6);
    lc = 0;
    do {
        func_020e344c(0, iVar7, iVar4, lc, 0);
        func_020e2e40(0, lc);
        lc = lc + 1;
    } while (lc < 6);
    func_020f2b14(1, 1);
    func_020f2b14(0, 1);
    func_020f2b14(3, 1);
    func_020f2b14(2, 3);
    func_020f3258(2, 6, 1);
    func_020f3258(2, 0x27, 1);
    func_020f3258(2, 0x28, 1);
    iVar5 = piVar9[1];
    if (iVar5 == 0) {
        iVar5          = func_020ef958(*piVar9, param_1 + 0x1b, 0x37);
        param_1[0x1d6] = iVar5;
    } else if (iVar5 == 2) {
        iVar5          = func_020b4bdc(param_1 + 0x1b, 0x37, *piVar9);
        param_1[0x1d6] = iVar5;
    } else if (iVar5 == 1) {
        iVar5          = func_020b4df8(param_1 + 0x1b, 0x37, *piVar9);
        param_1[0x1d6] = iVar5;
    }
    if (*(s16 *) ((u8 *) piVar9 + 8) != -1) {
        iVar5 = func_020b4ae8(param_1 + 0x1b, param_1[0x1d6], (s32) * (s16 *) ((u8 *) piVar9 + 8));
        if (iVar5 >= 0) {
            *(s16 *) (pb + *piVar9 * 2 + 4) = (s16) iVar5;
        }
    }
    {
        H4 h   = *(const H4 *) data_0213e4f0;
        Quad q = *(const Quad *) data_0213e4f8;
        func_020ba1a0(param_1 + 1, (s32) func_020e21c4, (u32 *) &q, h.h, 4, 6, 0x24, param_1[0x1d6],
                      (s32) * (s16 *) (pb + *piVar9 * 2 + 4));
    }
    func_020f309c(2, 0xd, 0);
    func_020f309c(2, 0xe, 0);
    func_020f309c(2, 0x1b, 0);
    func_020f309c(2, 0x1c, 0);
    func_020f309c(2, 0x1d, 0);
    func_020f3278(2, 6, -255, 0);
    func_020f3278(2, 0x27, -255, 0);
    func_020f3278(2, 0x28, -255, 0);
    func_020e9d68(0);
}
