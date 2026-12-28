/* compiler: 1.2/base */
/* func_020e4848 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213d224[];
extern u8 data_0213d23c[];
extern u8 data_0213d254[];
extern u8 data_0213d26c[];
extern u8 data_0213d28c[];
extern u8 data_0213d2a8[];
extern u8 data_0213d2c4[];
extern u8 data_0213d2e0[];
extern u8 data_0213d2e4[];

typedef struct {
    u8 unk_00[0xc838];
    u32 unk_c838;
    u32 unk_c83c;
} Obj;

extern void func_02118b9c(s32 a);
extern s32 func_02118ac4(s32 a, u8 *b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cec0(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_02106e40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_0211c61c(s32 a, s32 b, s32 c);
extern void func_0211c5fc(s32 a, s32 b, s32 c);

void func_0209b748(void) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    func_02118b9c(0x29);
    iVar2 = func_02118ac4(0x29, data_0213d224);
    iVar3 = func_02118ac4(0x29, data_0213d23c);
    iVar4 = func_02118ac4(0x29, data_0213d254);
    iVar5 = func_02118ac4(0x29, data_0213d26c);
    iVar6 = func_02118ac4(0x29, data_0213d28c);
    func_0211cef4(2, iVar2);
    func_0211cf28(2, iVar3);
    func_0211cec0(2, iVar4);
    func_0211cd34(2, iVar5);
    func_0211ccd8(2, iVar6);
    func_02106e40(0x29, data_0213d2a8, data_0213d2c4, data_0213d2e0, data_0213d2e4);
    ((Obj *) data_02159f08)->unk_c838 = 5;
    ((Obj *) data_02159f08)->unk_c83c = 1;
    func_0211c61c(2, 0, 1);
    func_0211c61c(2, 2, 1);
    func_0211c5fc(2, 0, 0);
    func_0211c5fc(2, 2, 0);
    func_0211c5fc(2, 1, 0);
    func_0211c5fc(2, 3, 0);
}
