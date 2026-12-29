/* compiler: 1.2/base */
/* func_0210d690 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0206cf80(u16 a, s32 b, s32 c);
extern void func_020de7a0(void);
extern s32 func_020ddfbc(s32 a, s32 b, s32 c, u16 d, u16 e, u16 f, u16 g, u16 h, s32 i, s32 j);
extern void func_020dddd4(s32 a, s32 b, s32 c);

void func_020ea5f4(s32 param_1) {
    s32 iVar1;
    s32 iVar3;
    u16 sVar2;
    u16 sVar4;
    volatile s16 sVar5;

    iVar1 = *(s32 *) (param_1 + 0x1c64);
    switch (iVar1) {
        case 0: {
            *(s32 *) (param_1 + 0x878) = 8;
            *(u16 *) (param_1 + 0x87c) = 9;
            *(u16 *) (param_1 + 0x882) = 3;
            *(u16 *) (param_1 + 0x880) = 14;
            *(u16 *) (param_1 + 0x882) = 3;
            *(u16 *) (param_1 + 0x884) = 7;
        } break;
        case 1: {
            *(s32 *) (param_1 + 0x878) = 11;
            *(u16 *) (param_1 + 0x87c) = 6;
            *(u16 *) (param_1 + 0x882) = 3;
            *(u16 *) (param_1 + 0x880) = 20;
            *(u16 *) (param_1 + 0x882) = 3;
            *(u16 *) (param_1 + 0x884) = 11;
        } break;
        case 11: {
            *(s32 *) (param_1 + 0x878) = 27;
            *(u16 *) (param_1 + 0x87c) = 3;
            *(u16 *) (param_1 + 0x882) = 11;
            *(u16 *) (param_1 + 0x880) = 26;
            *(u16 *) (param_1 + 0x882) = 5;
            *(u16 *) (param_1 + 0x884) = 13;
        } break;
    }
    iVar3 = param_1 + 100;
    sVar2 = *(u16 *) (param_1 + 0x880) * *(u16 *) (param_1 + 0x882);
    sVar4 = 0xb;
    sVar5 = (s16) 0x1ff;
    func_0206cf80(sVar5, iVar3, 0x882);
    func_020de7a0();
    iVar1 = func_020ddfbc(0, 1, iVar3, *(u16 *) (param_1 + 0x87c), *(u16 *) (param_1 + 0x882), *(u16 *) (param_1 + 0x880),
                          *(u16 *) (param_1 + 0x882), sVar4, 11, 0x32);
    *(s32 *) (param_1 + 0x2)  = iVar1;
    iVar1                     = func_020ddfbc(0, 1, iVar3, 6, 9, 0x18, 11, (u16) (sVar4 + sVar2), 11, (u16) (sVar2 + 0x32));
    *(s32 *) (param_1 + 0x14) = iVar1;
    func_020dddd4(0, *(s32 *) (param_1 + 0x2), 0);
}
