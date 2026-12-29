/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_021001ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

/* the callees take only the arguments the caller sets (the target leaves r1-r3 alone for 1-arg calls) */
extern s32 func_020b57c0(s32 a);
extern void func_020b50fc(s32 a);
extern s32 func_020b5024(s32 a, u32 b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a3d7c(s32 a, s32 b, s32 c);
extern void func_020a3c40(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a8ec4(void);
extern void func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a8458(s32 a, s32 b);
extern void func_020b8510(s32 a, s32 b);
extern void func_020b8cc8(s32 a, s32 b, s32 c);
extern s32 func_020b534c(s32 a, s32 *b, s32 c);
extern s32 func_020fadd4(s32 *a, s32 b, s32 c);
extern s32 func_020faff0(s32 *a, s32 b, s32 c);
extern s32 func_020face0(s32 *a, s32 b, s32 c);
extern void func_02100308(s32 *a, s32 b, u32 *c, u16 *d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020b8ce8(s32 a, s32 b, s32 c, s32 d);
extern void func_020af728(s32 a);
extern void func_020a77dc(void);

extern u8 data_0213c104[];
extern u8 data_0213c114[];
extern u8 data_0213c124[];
extern u8 data_0213c134[];
extern u8 data_0213c148[];
extern u8 data_0213c198[];
extern u8 data_0213c158[];
extern u8 data_0213c16c[];
extern u8 data_0213c180[];
extern s32 *data_02153740;
extern u8 data_0213c08c[];
extern u8 data_0213c094[];

typedef struct {
    u32 w[4];
} Quad;
typedef struct {
    u16 h[4];
} H4;

void func_020a7418(s32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    iVar1      = 0x8dc;
    pb         = (u8 *) param_1 + iVar1;
    iVar4      = func_020b57c0(param_1[0x226]);
    param_1[0] = iVar4;
    func_020b50fc(param_1[0]);
    func_020b50fc(0xb);
    iVar5 = func_020b5024(0xb, (u32) data_0213c104);
    iVar4 = func_020b5024(0xb, (u32) data_0213c114);
    iVar6 = func_020b5024(0xb, (u32) data_0213c124);
    iVar7 = func_020b5024(0xb, (u32) data_0213c134);
    iVar8 = func_020b5024(0xb, (u32) data_0213c148);
    func_020b93d4(2, iVar5);
    func_020b9408(2, iVar4);
    func_020b93a0(2, iVar6);
    func_020b9218(2, iVar7);
    func_020b91bc(2, iVar8);
    func_020a3d7c(2, 0, 3);
    func_020a3c40(0xb, (s32) data_0213c158, (s32) data_0213c16c, (s32) data_0213c180, (s32) data_0213c198);
    *(u32 *) ((u8 *) data_02153740 + 0xb4a8) = 7;
    *(u32 *) ((u8 *) data_02153740 + 0xb4ac) = 1;
    param_1[0x1d8]                           = 0;
    param_1[0x1da]                           = 0;
    func_020a8ec4();
    func_020a8a64(0, iVar7, iVar4, 6, 0);
    func_020a8458(0, 6);
    lc = 0;
    do {
        func_020a8a64(0, iVar7, iVar4, lc, 0);
        func_020a8458(0, lc);
        lc = lc + 1;
    } while (lc < 6);
    func_020b8510(1, 1);
    func_020b8510(0, 1);
    func_020b8510(3, 1);
    func_020b8510(2, 3);
    func_020b8cc8(2, 6, 1);
    func_020b8cc8(2, 0x27, 1);
    func_020b8cc8(2, 0x28, 1);
    iVar5 = piVar9[1];
    if (iVar5 == 0) {
        iVar5          = func_020b534c(*piVar9, param_1 + 0x1b, 0x37);
        param_1[0x1d6] = iVar5;
    } else if (iVar5 == 2) {
        iVar5          = func_020fadd4(param_1 + 0x1b, 0x37, *piVar9);
        param_1[0x1d6] = iVar5;
    } else if (iVar5 == 1) {
        iVar5          = func_020faff0(param_1 + 0x1b, 0x37, *piVar9);
        param_1[0x1d6] = iVar5;
    }
    if (*(s16 *) ((u8 *) piVar9 + 8) != -1) {
        iVar5 = func_020face0(param_1 + 0x1b, param_1[0x1d6], (s32) * (s16 *) ((u8 *) piVar9 + 8));
        if (iVar5 >= 0) {
            *(s16 *) (pb + *piVar9 * 2 + 4) = (s16) iVar5;
        }
    }
    {
        H4 h   = *(const H4 *) data_0213c08c;
        Quad q = *(const Quad *) data_0213c094;
        func_02100308(param_1 + 1, (s32) func_020a77dc, (u32 *) &q, h.h, 4, 6, 0x24, param_1[0x1d6],
                      (s32) * (s16 *) (pb + *piVar9 * 2 + 4));
    }
    func_020b8b0c(2, 0xd, 0);
    func_020b8b0c(2, 0xe, 0);
    func_020b8b0c(2, 0x1b, 0);
    func_020b8b0c(2, 0x1c, 0);
    func_020b8b0c(2, 0x1d, 0);
    func_020b8ce8(2, 6, -255, 0);
    func_020b8ce8(2, 0x27, -255, 0);
    func_020b8ce8(2, 0x28, -255, 0);
    func_020af728(0);
}
