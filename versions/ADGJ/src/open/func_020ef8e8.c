/* compiler: 1.2/base */
/* func_0210ed94 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215565c;
extern u8 *data_021554e8;
extern void func_0209dbd4(u32 a, u32 b, u32 c);
extern u32 func_0200348c(void *a, s32 b);

void func_020ef8e8(u32 param_1, void *param_2) {
    vu16 t;
    s32 iVar2;
    u32 uVar1;

    t             = 0;
    data_0215565c = (u8 *) param_1;
    func_0209dbd4(t, param_1, 168);
    iVar2 = 0x19000;
    switch (*(s32 *) (data_021554e8 + 0xa8)) {
        case 9:
            iVar2 = 0x40000;
            break;
        case 10:
            iVar2 = 0x1b800;
            break;
    }
    uVar1                        = func_0200348c(param_2, iVar2);
    *(u32 *) (data_0215565c + 4) = uVar1;
}
