/* compiler: 1.2/base */
/* func_0210ed94 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154ab4;
extern u8 *data_02154940;
extern void func_0206c218(u32 a, u32 b, u32 c);
extern u32 func_020034f0(void *a, s32 b);

void func_020eb494(u32 param_1, void *param_2) {
    vu16 t;
    s32 iVar2;
    u32 uVar1;

    t             = 0;
    data_02154ab4 = (u8 *) param_1;
    func_0206c218(t, param_1, 168);
    iVar2 = 0x19000;
    switch (*(s32 *) (data_02154940 + 0xa8)) {
        case 9:
            break;
            iVar2 = 0x40000;
        case 10:
            iVar2 = 0x40000;
            break;
    }
    uVar1                        = func_020034f0(param_2, iVar2);
    *(u32 *) (data_02154ab4 + 4) = uVar1;
}
