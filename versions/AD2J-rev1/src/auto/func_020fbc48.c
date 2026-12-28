/* compiler: 1.2/base */
/* func_0211c964 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02147458[];
extern u8 data_02147470[];
extern u8 data_02147488[];
extern u8 data_021474a0[];
extern u8 data_021474c0[];
extern u8 data_02147518[];
extern u8 data_021474dc[];
extern u8 data_021474f8[];
extern u8 data_02147514[];
extern u8 *data_02153740;

extern void func_020b50fc(s32 a);
extern s32 func_020b5024(s32 a, u8 *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a3c40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020b8b2c(s32 a, s32 b, s32 c);
extern void func_020b8b0c(s32 a, s32 b, s32 c);

void func_020fbc48(void) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    func_020b50fc(0x29);
    iVar2 = func_020b5024(0x29, data_02147458);
    iVar3 = func_020b5024(0x29, data_02147470);
    iVar4 = func_020b5024(0x29, data_02147488);
    iVar5 = func_020b5024(0x29, data_021474a0);
    iVar6 = func_020b5024(0x29, data_021474c0);
    func_020b93d4(2, iVar2);
    func_020b9408(2, iVar3);
    func_020b93a0(2, iVar4);
    func_020b9218(2, iVar5);
    func_020b91bc(2, iVar6);
    func_020a3c40(0x29, data_021474dc, data_021474f8, data_02147514, data_02147518);
    *(u32 *) (data_02153740 + 0xb4a8) = 5;
    *(u32 *) (data_02153740 + 0xb4ac) = 1;
    func_020b8b2c(2, 0, 1);
    func_020b8b2c(2, 2, 1);
    func_020b8b0c(2, 0, 0);
    func_020b8b0c(2, 2, 0);
    func_020b8b0c(2, 1, 0);
    func_020b8b0c(2, 3, 0);
}
