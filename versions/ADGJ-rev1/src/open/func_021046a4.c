/* compiler: 1.2/base */
/* func_02125538 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[4];
} T16;

extern u8 data_02148744[];
extern u8 data_02148754[];
extern u8 data_02148764[];
extern u8 data_02148780[];
extern u8 data_021487e4[];
extern u8 data_02148798[];
extern u8 data_021487b0[];
extern u8 data_021487c8[];
extern u8 data_02153740[];
extern u8 data_02154c3c[];
extern u8 data_021486f0[];
extern u8 func_02104a38[];
extern void func_020b50fc(u32 a, u32 b);
extern u32 func_020b5024(u32 a, u8 *b);
extern void func_020b93d4(u32 a, u32 b);
extern void func_020b9408(u32 a, u32 b);
extern void func_020b93a0(u32 a, u32 b);
extern void func_020b9218(u32 a, u32 b);
extern void func_020b91bc(u32 a, u32 b);
extern void func_020a3c40(u32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020b8510(u32 a, u32 b);
extern void func_020b8cc8(u32 a, u32 b, u32 c);
extern void func_020a3d7c(u32 a, u32 b, u32 c);
extern void func_020a8ec4(void);
extern void func_020a8a64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a8458(u32 a, u32 b);
extern void func_020a8034(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h);
extern s32 func_01ffda04(s32 a);
extern u32 func_02023744(s32 a, s16 b);
extern u8 *func_020240d0(s32 a, s16 b);
extern void func_02100308(u8 *p, u32 fn, u32 *a, u16 *b, u32 c, u32 d, u32 e, u32 f, u32 g);
extern u32 func_02044688(s32 a);
extern void func_020b8b0c(u32 a, u32 b, u32 c);
extern void func_020cd3d8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020af728(u32 a);
extern void data_021486e8(void);

void func_021046a4(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar3, iVar4, iVar5, iVar6, iVar7;
    s32 i;
    u32 uVar9;
    u8 *puVar10;
    u16 local34[3];
    T16 local2c;
    (void) param_2;
    (void) param_3;
    (void) param_4;

    puVar10 = param_1 + 0x1d10;
    func_020b50fc(0x42, 0x1d10);
    iVar3 = (s32) func_020b5024(0x42, data_02148744);
    iVar4 = (s32) func_020b5024(0x42, data_02148754);
    iVar5 = (s32) func_020b5024(0x42, data_02148764);
    iVar6 = (s32) func_020b5024(0x42, data_02148780);
    iVar7 = (s32) func_020b5024(0x42, data_021487e4);
    func_020b93d4(2, iVar3);
    func_020b9408(2, iVar4);
    func_020b93a0(2, iVar5);
    func_020b9218(2, iVar6);
    func_020b91bc(2, iVar7);
    func_020a3c40(0x42, data_021487b0, data_021487c8, data_02153740, data_02148798);
    *(u32 *) (*(u8 **) data_02154c3c + 0xc838) = 4;
    *(u32 *) (*(u8 **) data_02154c3c + 0xc83c) = 0;
    func_020b8510(1, 1);
    func_020b8510(0, 1);
    func_020b8510(3, 1);
    func_020b8510(2, 3);
    func_020b8cc8(2, 0x15, 1);
    func_020a3d7c(2, 0, 2);
    func_020a8ec4();
    func_020a8a64(0, iVar6, iVar4, 0x15, 0);
    func_020a8458(0, 0x15);
    func_020a8034(0, iVar5, 0x15, 0, *(u32 *) (*(u8 **) data_02154c3c + 0xc), 0xf6e, 0, (u32) data_021486e8);
    for (i = 0; i < 6; i++) {
        func_020a8a64(0, iVar6, iVar4, i + 0x16, 0);
    }
    iVar3 = func_01ffda04((s16) * (u32 *) puVar10);
    for (i = 0; i < 15; i++) {
        *(s16 *) (param_1 + (u32) i * 2 + 0x68) = -1;
    }
    *(u32 *) (param_1 + 0x88) = 0;
    for (i = 0; i < 20; i++) {
        if (func_02023744(iVar3, i) == 2) {
            if (*(u16 *) func_020240d0(iVar3, i) != 1) {
                *(s16 *) (param_1 + *(u32 *) (param_1 + 0x88) * 2 + 0x68) = (s16) i;
                *(u32 *) (param_1 + 0x88)                                 = *(u32 *) (param_1 + 0x88) + 1;
            }
        }
    }
    *(u32 *) (puVar10 + 4) = 0;
    local34[0]             = *(u16 *) data_021486f0;
    local34[1]             = *(u16 *) (data_021486f0 + 2);
    local34[2]             = *(u16 *) (data_021486f0 + 4);
    local2c                = *(T16 *) func_02104a38;
    func_02100308(param_1, (u32) func_02104a38, (u32 *) &local2c, local34, 3, 6, 0x28, *(u32 *) (param_1 + 0x88),
                  *(u32 *) (puVar10 + 4));
    iVar3 = (s32) func_02044688((s16) * (u32 *) puVar10);
    if (iVar3 != 0) {
        for (i = 0; i < 6; i++) {
            func_020b8b0c(2, (u16) (i + 9), 0);
        }
        *(u32 *) (param_1 + 0x94) = 6;
        uVar9                     = 1;
    } else {
        uVar9                     = 0;
        *(u32 *) (param_1 + 0x94) = 0;
    }
    func_020cd3d8(2, 0xf6f, uVar9, (u32) (void *) data_021486e8, 1);
    func_020af728(0);
}
