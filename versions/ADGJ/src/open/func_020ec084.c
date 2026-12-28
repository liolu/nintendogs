/* compiler: 1.2/base */
/* func_0210b2c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0213e9f8;
extern s32 data_0213ea08;
extern s32 data_0213ea18;
extern s32 data_0213ea2c;
extern s32 data_021554a8;
extern s32 data_021554c8;
extern s32 func_020ef630(u8 *p, s32 a);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern s32 func_020ce0a4(void);
extern void func_020de0bc(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

void func_020ec084(u8 *param_1, u8 *param_2) {
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    u16 uVar1;
    s16 sVar2;
    s32 t;

    iVar3 = func_020ef630(param_1, (s32) &data_0213e9f8);
    iVar4 = func_020ef630(param_1, (s32) &data_0213ea08);
    iVar5 = func_020ef630(param_1, (s32) &data_0213ea18);
    iVar6 = func_020ef630(param_1, (s32) &data_0213ea2c);
    func_020f3964(0, iVar3);
    func_020f3998(0, iVar4);
    func_020f37a8(0, iVar5);
    func_020f374c(0, iVar6);
    iVar3 = func_020ce0a4();
    sVar2 = *(s16 *) (*(s32 *) ((u8 *) data_021554a8 + 4) + 2);
    uVar1 = *(u16 *) ((u8 *) data_021554c8 + 0x56);
    func_020de0bc(param_2 + 4, 0, 0, 0x17, 2, 10, 1, 0);
    func_020de0bc(param_2 + 0x2c, 0, 10, 0x1a, 2, ((u32) (iVar3 << 4) >> 16), 0, 0);
    t = sVar2 + 59;
    func_020de0bc(param_2 + 0x54, 0, 10, 0x1d, 2, (u16) (t / 60), 1, 0);
    func_020de0bc(param_2 + 0x7c, 0, 10, 0x20, 3, uVar1, 1, 0);
}
