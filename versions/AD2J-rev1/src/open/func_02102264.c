/* compiler: 1.2/base */
/* func_021230dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214833c[];
extern u32 data_02148354[];
extern u32 data_0214836c[];
extern u32 data_02148384[];
extern u32 data_021483a4[];
extern u32 data_021483c0[];
extern u32 data_021483dc[];
extern u32 data_021483f8[];
extern u32 data_021483fc[];
extern u32 data_02148418[];
extern u32 data_02148430[];
extern u32 data_02148448[];
extern u32 data_02148460[];
extern u32 data_02153740[];
extern u8 *data_02154c3c;

extern void func_020b50fc(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020b5024(u32 a, void *b);
extern void func_020b93d4(u32 a, u32 b);
extern void func_020b9408(u32 a, u32 b);
extern void func_020b93a0(u32 a, u32 b);
extern void func_020b9218(u32 a, u32 b);
extern void func_020b91bc(u32 a, u32 b);
extern void func_020a3c40(u32 a, void *b, void *c, void *d, void *e);
extern void func_020a3b60(u32 a, void *b, void *c, void *d, void *e);
extern void func_020a3d7c(u32 a, u32 b, u32 c);
extern void func_020a8ec4(void);
extern u16 *func_020c6534(u32 a, u32 b, u32 c);
extern void func_020a8a64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a8458(u32 a, u32 b);
extern void func_020a82fc(u32 a, u32 b, u32 c, u32 d, void *e);
extern s32 func_020c87e8(void);
extern void func_020b8b2c(u32 a, u32 b, u32 c);
extern void func_020b8b0c(u32 a, u32 b, u32 c);
extern void func_020afc00(void);
extern void func_020af728(u32 a);

void func_02102264(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar2, iVar3, iVar4, iVar5, iVar6;
    u16 *puVar7;
    u32 uVar8;
    u8 *q2;
    u32 one;

    func_020b50fc(0x2d, param_2, param_3, param_4);
    iVar2 = func_020b5024(0x2d, data_0214833c);
    iVar3 = func_020b5024(0x2d, data_02148354);
    iVar4 = func_020b5024(0x2d, data_0214836c);
    iVar5 = func_020b5024(0x2d, data_02148384);
    iVar6 = func_020b5024(0x2d, data_021483a4);
    func_020b93d4(2, iVar2);
    func_020b9408(2, iVar3);
    func_020b93a0(2, iVar4);
    func_020b9218(2, iVar5);
    func_020b91bc(2, iVar6);
    func_020a3c40(0x2d, data_021483c0, data_021483dc, data_021483f8, data_021483fc);
    *(u32 *) (*(u8 **) data_02153740 + 0xb4a8) = 5;
    one                                        = 1;
    q2                                         = *(u8 **) data_02153740 + 0xb000;
    *(u32 *) (q2 + 0x4ac)                      = one;
    func_020b50fc(0x36, (u32) q2, (u32) data_02153740, one);
    func_020a3b60(0x36, data_02148418, data_02148430, data_02148448, data_02148460);
    func_020a3d7c(2, 1, 8);
    func_020a8ec4();
    puVar7 = func_020c6534(*(u32 *) (data_02154c3c + 0x24), 0x251d, 0);
    func_020a8a64(0, iVar5, iVar3, 8, 0);
    func_020a8458(0, 8);
    func_020a82fc(0, iVar4, 8, 0, puVar7);
    {
        u16 local_1c[4] = {0, 0, 0, 0};
        iVar2           = func_020c87e8();
        local_1c[0]     = (u16) (iVar2 + 0x30);
        local_1c[1]     = 0x2f;
        local_1c[2]     = 0x35;
        local_1c[3]     = 0;
        func_020a8a64(0, iVar5, iVar3, 9, 0);
        func_020a8458(0, 9);
        func_020a82fc(0, iVar4, 9, 1, local_1c);
    }
    uVar8 = 0;
    do {
        func_020b8b2c(2, (u16) uVar8, 1);
        uVar8 = uVar8 + 1;
    } while ((s32) uVar8 < 4);
    func_020b8b0c(2, 0, 0);
    func_020b8b0c(2, 1, 0);
    func_020b8b0c(2, 2, 0);
    func_020b8b0c(2, 3, 0);
    func_020b8b0c(2, 4, 0);
    func_020b8b0c(2, 5, 0);
    func_020b8b0c(2, 6, 0);
    func_020b8b0c(2, 7, 0);
    func_020afc00();
    func_020af728(0);
    *(u32 *) (*(u8 **) data_02153740 + 0xaa0) = 3;
}
