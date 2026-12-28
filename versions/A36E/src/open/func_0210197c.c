/* compiler: 1.2/base */
/* func_02125538 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[4];
} T16;

extern u8 data_02148bbc[];
extern u8 data_02148bcc[];
extern u8 data_02148bdc[];
extern u8 data_02148bec[];
extern u8 data_02148c08[];
extern u8 data_02148c6c[];
extern u8 data_02148c20[];
extern u8 data_02148c38[];
extern u8 data_02148c50[];
extern u8 data_02154940[];
extern u8 data_021534c4[];
extern u8 data_02148b70[];
extern u8 data_02148b78[];
extern void func_020eb2b4(u32 a, u32 b);
extern u32 func_020eb1dc(u32 a, u8 *b);
extern void func_020ef69c(u32 a, u32 b);
extern void func_020ef6c8(u32 a, u32 b);
extern void func_020ef670(u32 a, u32 b);
extern void func_020ef4f8(u32 a, u32 b);
extern void func_020ef4a4(u32 a, u32 b);
extern void func_020d9c9c(u32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020ee830(u32 a, u32 b);
extern void func_020eefc8(u32 a, u32 b, u32 c);
extern void func_020d9dd0(u32 a, u32 b, u32 c);
extern void func_020deef0(void);
extern void func_020dea90(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de480(u32 a, u32 b);
extern void func_020de05c(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h);
extern s32 func_01ffdb08(s32 a);
extern u32 func_02023778(s32 a, s16 b);
extern u8 *func_02024104(s32 a, s16 b);
extern void func_020fd5dc(u8 *p, u32 fn, u32 *a, u16 *b, u32 c, u32 d, u32 e, u32 f, u32 g);
extern u32 func_020448b0(s32 a);
extern void func_020eee24(u32 a, u32 b, u32 c);
extern void func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020e57f0(u32 a);
extern void func_02101d98(void);
extern void func_02101d18(void);

void func_0210197c(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar3, iVar4, iVar5, iVar6, iVar7;
    s32 i;
    u32 uVar9;
    u8 *puVar10;
    u16 local34[3];
    T16 local2c;
    (void) param_2;
    (void) param_3;
    (void) param_4;

    puVar10 = param_1 + 0xb34;
    func_020eb2b4(0x42, 0xb34);
    iVar3 = (s32) func_020eb1dc(0x42, data_02148bbc);
    iVar4 = (s32) func_020eb1dc(0x42, data_02148bcc);
    iVar5 = (s32) func_020eb1dc(0x42, data_02148bdc);
    iVar6 = (s32) func_020eb1dc(0x42, data_02148bec);
    iVar7 = (s32) func_020eb1dc(0x42, data_02148c08);
    func_020ef69c(2, iVar3);
    func_020ef6c8(2, iVar4);
    func_020ef670(2, iVar5);
    func_020ef4f8(2, iVar6);
    func_020ef4a4(2, iVar7);
    func_020d9c9c(0x42, data_02148c20, data_02148c38, data_02148c50, data_02148c6c);
    *(u32 *) (*(u8 **) data_02154940 + 0xb65c) = 4;
    *(u32 *) (*(u8 **) data_02154940 + 0xb660) = 0;
    func_020ee830(1, 1);
    func_020ee830(0, 1);
    func_020ee830(3, 1);
    func_020ee830(2, 3);
    func_020eefc8(2, 0x15, 1);
    func_020d9dd0(2, 0, 2);
    func_020deef0();
    func_020dea90(0, iVar6, iVar4, 0x15, 0);
    func_020de480(0, 0x15);
    func_020de05c(0, iVar5, 0x15, 0, *(u32 *) (*(u8 **) data_021534c4 + 0xc), 0xf6e, 0, (u32) func_02101d98);
    for (i = 0; i < 6; i++) {
        func_020dea90(0, iVar6, iVar4, i + 0x16, 0);
    }
    iVar3 = func_01ffdb08((s16) * (u32 *) puVar10);
    for (i = 0; i < 15; i++) {
        *(s16 *) (param_1 + (u32) i * 2 + 0x68) = -1;
    }
    *(u32 *) (param_1 + 0x88) = 0;
    for (i = 0; i < 20; i++) {
        if (func_02023778(iVar3, i) == 2) {
            if (*(u16 *) func_02024104(iVar3, i) != 1) {
                *(s16 *) (param_1 + *(u32 *) (param_1 + 0x88) * 2 + 0x68) = (s16) i;
                *(u32 *) (param_1 + 0x88)                                 = *(u32 *) (param_1 + 0x88) + 1;
            }
        }
    }
    *(u32 *) (puVar10 + 4) = 0;
    local34[0]             = *(u16 *) data_02148b70;
    local34[1]             = *(u16 *) (data_02148b70 + 2);
    local34[2]             = *(u16 *) (data_02148b70 + 4);
    local2c                = *(T16 *) data_02148b78;
    func_020fd5dc(param_1, (u32) func_02101d18, (u32 *) &local2c, local34, 3, 6, 0x28, *(u32 *) (param_1 + 0x88),
                  *(u32 *) (puVar10 + 4));
    iVar3 = (s32) func_020448b0((s16) * (u32 *) puVar10);
    if (iVar3 != 0) {
        for (i = 0; i < 6; i++) {
            func_020eee24(2, (u16) (i + 9), 0);
        }
        *(u32 *) (param_1 + 0x94) = 6;
        uVar9                     = 1;
    } else {
        uVar9                     = 0;
        *(u32 *) (param_1 + 0x94) = 0;
    }
    func_02094fe0(2, 0xf6f, uVar9, (u32) (void *) func_02101d98, 1);
    func_020e57f0(0);
}
