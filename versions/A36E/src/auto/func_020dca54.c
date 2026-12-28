/* compiler: 1.2/base */
/* func_020ff7f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 data_021422e0;
extern s32 func_020ee230(void);
extern void func_020da444(void);
extern void func_020ee214(void);
extern void func_020d9b48(u32 a, u32 b, u32 c);
extern void func_020ef7d0(u32 a, u32 b, u32 c, u32 d);
extern s32 func_020de710(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j);

void func_020dca54(u8 *param_1) {
    s32 iVar1;

    if (*(s32 *) (*(u8 **) &data_02154940 + 0xbc) == 11) {
        iVar1 = func_020ee230();
        if (iVar1 == 0) {
            return;
        }
    }
    func_020da444();
    func_020ee214();
    func_020d9b48(11, (u32) &data_021422e0, 3);
    func_020ef7d0(3, *(u32 *) (*(u8 **) &data_02154940 + 0x1178), 0, 0x800);
    *(u32 *) (param_1 + 0x940) = 0xffffff01;
    *(u32 *) (param_1 + 0x948) = 1;
    iVar1                      = func_020de710(0, 3, *(u32 *) (*(u8 **) &data_02154940 + 0x1178), 5, 10, 22, 8, 224, 0, 224);
    *(s32 *) (param_1 + 0x944) = iVar1;
}
