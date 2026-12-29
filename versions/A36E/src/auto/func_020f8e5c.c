/* compiler: 1.2/base */
/* func_0211c964 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021478e0[];
extern u8 data_021478f8[];
extern u8 data_02147910[];
extern u8 data_02147928[];
extern u8 data_02147948[];
extern u8 data_021479a0[];
extern u8 data_02147964[];
extern u8 data_02147980[];
extern u8 data_0214799c[];
extern u8 *data_02154940;

extern void func_020eb2b4(s32 a);
extern s32 func_020eb1dc(s32 a, u8 *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9c9c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020eee44(s32 a, s32 b, s32 c);
extern void func_020eee24(s32 a, s32 b, s32 c);

void func_020f8e5c(void) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    func_020eb2b4(0x29);
    iVar2 = func_020eb1dc(0x29, data_021478e0);
    iVar3 = func_020eb1dc(0x29, data_021478f8);
    iVar4 = func_020eb1dc(0x29, data_02147910);
    iVar5 = func_020eb1dc(0x29, data_02147928);
    iVar6 = func_020eb1dc(0x29, data_02147948);
    func_020ef69c(2, iVar2);
    func_020ef6c8(2, iVar3);
    func_020ef670(2, iVar4);
    func_020ef4f8(2, iVar5);
    func_020ef4a4(2, iVar6);
    func_020d9c9c(0x29, data_02147964, data_02147980, data_0214799c, data_021479a0);
    *(u32 *) (data_02154940 + 0xb65c) = 5;
    *(u32 *) (data_02154940 + 0xb660) = 1;
    func_020eee44(2, 0, 1);
    func_020eee44(2, 2, 1);
    func_020eee24(2, 0, 0);
    func_020eee24(2, 2, 0);
    func_020eee24(2, 1, 0);
    func_020eee24(2, 3, 0);
}
