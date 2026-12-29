/* compiler: 1.2/base */
/* func_021142bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02142094[];
extern u8 data_021420a4[];
extern u8 data_021420b4[];
extern u8 data_021420cc[];
extern u8 data_021554e8[];
extern u8 data_0214210c[];
extern u8 data_021420e0[];
extern u8 data_021420f4[];
extern u8 data_02142108[];
extern u8 data_0214205c[];
extern u8 data_02142058[];
extern u8 data_02142054[];
extern void func_020ef708(s32 a);
extern u8 *func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, u8 *b);
extern void func_020f3998(s32 a, u8 *b);
extern void func_020f37a8(s32 a, u8 *b);
extern void func_020f374c(s32 a, u8 *b);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020e8e28(void);
extern void func_020f82d8(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern s32 func_020f34e8(s32 a, s32 b);
extern s32 func_020f34bc(s32 a, s32 b);
extern void func_020f8818(u8 *p, s32 a, u8 *b, s32 c, s32 d, s32 e, s32 f);
extern void func_020f8570(u8 *p);

void func_020f4b64(u32 *param_1) {
    s32 iVar3;
    s16 a7, a6, a5, a9, a4, a8;
    u8 *piVar1;
    u8 *r4p, *r6p, *r5p;

    func_020ef708(44);
    iVar3 = (s32) func_020ef630(44, data_02142094);
    r4p   = func_020ef630(44, data_021420a4);
    r6p   = func_020ef630(44, data_021420b4);
    r5p   = func_020ef630(44, data_021420cc);
    func_020f3964(2, (u8 *) iVar3);
    func_020f3998(2, r4p);
    func_020f37a8(2, r6p);
    func_020f374c(2, r5p);
    *(s32 *) (*(u8 **) data_021554e8 + 0xb3a0) = 3;
    *(s32 *) (*(u8 **) data_021554e8 + 0xb3a4) = 0;
    func_020de60c(44, data_021420e0, data_021420f4, data_02142108, data_0214210c);
    *param_1       = 0;
    param_1[0x246] = (u32) -1;
    func_020e8e28();
    func_020f82d8((u8 *) (param_1 + 2), 2, 0, 1, 0, 3, 0, 2, 2, 10, 10);
    func_020f82d8((u8 *) (param_1 + 0x11), 2, 1, 1, 1, 4, 0, 2, 2, 10, 10);
    func_020f82d8((u8 *) (param_1 + 0x20), 2, 2, 1, 2, 5, 0, 2, 2, 10, 10);
    a7 = (s16) (func_020f34e8(2, 0) - 0x100);
    a6 = (s16) (func_020f34e8(2, 1) + 0x100);
    a5 = (s16) (func_020f34e8(2, 2) - 0x100);
    a9 = (s16) func_020f34bc(2, 0);
    a4 = (s16) func_020f34bc(2, 1);
    a8 = (s16) func_020f34bc(2, 2);
    func_020f8818((u8 *) (param_1 + 0x2f), 2, data_0214205c, 0, a7, a9, 0x10);
    func_020f8818((u8 *) (param_1 + 0x37), 2, data_02142058, 1, a6, a4, 0x10);
    func_020f8818((u8 *) (param_1 + 0x3f), 2, data_02142054, 2, a5, a8, 0x10);
    func_020f8570((u8 *) (param_1 + 0x2f));
    func_020f8570((u8 *) (param_1 + 0x37));
    func_020f8570((u8 *) (param_1 + 0x3f));
}
