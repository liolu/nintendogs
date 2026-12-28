/* compiler: 1.2/base */
/* func_02125538 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[4];
} T16;

extern u8 data_0213db9c[];
extern u8 data_0213dbac[];
extern u8 data_0213dbbc[];
extern u8 data_0213dbcc[];
extern u8 data_0213dbe8[];
extern u8 data_0213dc4c[];
extern u8 data_0213dc00[];
extern u8 data_0213dc18[];
extern u8 data_0213dc30[];
extern u8 data_021554e8[];
extern u8 data_021569e4[];
extern u8 data_0213db50[];
extern u8 data_0213db58[];
extern void func_020ef708(u32 a, u32 b);
extern u32 func_020ef630(u32 a, u8 *b);
extern void func_020f3964(u32 a, u32 b);
extern void func_020f3998(u32 a, u32 b);
extern void func_020f3930(u32 a, u32 b);
extern void func_020f37a8(u32 a, u32 b);
extern void func_020f374c(u32 a, u32 b);
extern void func_020de60c(u32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f2b14(u32 a, u32 b);
extern void func_020f3258(u32 a, u32 b, u32 c);
extern void func_020de748(u32 a, u32 b, u32 c);
extern void func_020e38ac(void);
extern void func_020e344c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020e2e40(u32 a, u32 b);
extern void func_020e2a1c(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h);
extern s32 func_01ffda04(s32 a);
extern u32 func_0202d0bc(s32 a, s16 b);
extern u8 *func_0202da48(s32 a, s16 b);
extern void func_020ba1a0(u8 *p, u32 fn, u32 *a, u16 *b, u32 c, u32 d, u32 e, u32 f, u32 g);
extern u32 func_0204e000(s32 a);
extern void func_020f309c(u32 a, u32 b, u32 c);
extern void func_021071f8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020e9d68(u32 a);
extern void func_020be8cc(void);
extern void func_020be850(void);

void func_020be4b4(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar3, iVar4, iVar5, iVar6, iVar7;
    s32 i;
    u32 uVar9;
    u8 *puVar10;
    u16 local34[3];
    T16 local2c;
    (void) param_2;
    (void) param_3;
    (void) param_4;

    puVar10 = param_1 + 0x97c;
    func_020ef708(0x42, 0x97c);
    iVar3 = (s32) func_020ef630(0x42, data_0213db9c);
    iVar4 = (s32) func_020ef630(0x42, data_0213dbac);
    iVar5 = (s32) func_020ef630(0x42, data_0213dbbc);
    iVar6 = (s32) func_020ef630(0x42, data_0213dbcc);
    iVar7 = (s32) func_020ef630(0x42, data_0213dbe8);
    func_020f3964(2, iVar3);
    func_020f3998(2, iVar4);
    func_020f3930(2, iVar5);
    func_020f37a8(2, iVar6);
    func_020f374c(2, iVar7);
    func_020de60c(0x42, data_0213dc00, data_0213dc18, data_0213dc30, data_0213dc4c);
    *(u32 *) (*(u8 **) data_021554e8 + 0xb3a0) = 4;
    *(u32 *) (*(u8 **) data_021554e8 + 0xb3a4) = 0;
    func_020f2b14(1, 1);
    func_020f2b14(0, 1);
    func_020f2b14(3, 1);
    func_020f2b14(2, 3);
    func_020f3258(2, 0x15, 1);
    func_020de748(2, 0, 2);
    func_020e38ac();
    func_020e344c(0, iVar6, iVar4, 0x15, 0);
    func_020e2e40(0, 0x15);
    func_020e2a1c(0, iVar5, 0x15, 0, *(u32 *) (*(u8 **) data_021569e4 + 0xc), 0xf6e, 0, (u32) func_020be8cc);
    for (i = 0; i < 6; i++) {
        func_020e344c(0, iVar6, iVar4, i + 0x16, 0);
    }
    iVar3 = func_01ffda04((s16) * (u32 *) puVar10);
    for (i = 0; i < 15; i++) {
        *(s16 *) (param_1 + (u32) i * 2 + 0x68) = -1;
    }
    *(u32 *) (param_1 + 0x88) = 0;
    for (i = 0; i < 20; i++) {
        if (func_0202d0bc(iVar3, i) == 2) {
            if (*(u16 *) func_0202da48(iVar3, i) != 1) {
                *(s16 *) (param_1 + *(u32 *) (param_1 + 0x88) * 2 + 0x68) = (s16) i;
                *(u32 *) (param_1 + 0x88)                                 = *(u32 *) (param_1 + 0x88) + 1;
            }
        }
    }
    *(u32 *) (puVar10 + 4) = 0;
    local34[0]             = *(u16 *) data_0213db50;
    local34[1]             = *(u16 *) (data_0213db50 + 2);
    local34[2]             = *(u16 *) (data_0213db50 + 4);
    local2c                = *(T16 *) data_0213db58;
    func_020ba1a0(param_1, (u32) func_020be850, (u32 *) &local2c, local34, 3, 6, 0x28, *(u32 *) (param_1 + 0x88),
                  *(u32 *) (puVar10 + 4));
    iVar3 = (s32) func_0204e000((s16) * (u32 *) puVar10);
    if (iVar3 != 0) {
        for (i = 0; i < 6; i++) {
            func_020f309c(2, (u16) (i + 9), 0);
        }
        *(u32 *) (param_1 + 0x94) = 6;
        uVar9                     = 1;
    } else {
        uVar9                     = 0;
        *(u32 *) (param_1 + 0x94) = 0;
    }
    func_021071f8(2, 0xf6f, uVar9, (u32) (void *) func_020be8cc, 1);
    func_020e9d68(0);
}
