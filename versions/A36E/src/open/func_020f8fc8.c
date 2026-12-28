/* compiler: 1.2/base */
/* func_0211cad0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u32 func_02003a50(void);
extern void func_020ceda0(void);
extern u32 func_020915a0(void);
extern void func_020e0720(u32 a);

void func_020f8fc8(u8 *param_1) {
    u8 *r4;
    u8 *g;
    u32 uVar2;

    r4 = param_1 + 0xae4;
    g  = (u8 *) data_02154940;
    if (*(u16 *) (g + 0xff84) != 0) {
        return;
    }
    if (*(s32 *) (g + 0xb4) == 0x17) {
        if (func_02003a50() == 0) {
            return;
        }
        if (*(s32 *) r4 != 4 && *(s32 *) r4 != 3) {
            func_020ceda0();
        }
        uVar2                                    = func_020915a0();
        *(u32 *) ((u8 *) data_02154940 + 0xff7c) = uVar2;
        func_020e0720(uVar2);
        *(u32 *) ((u8 *) data_02154940 + 0x368c) = 1;
        return;
    }
    uVar2                                    = func_020915a0();
    *(u32 *) ((u8 *) data_02154940 + 0xff7c) = uVar2;
    func_020e0720(uVar2);
    *(u32 *) ((u8 *) data_02154940 + 0x368c) = 1;
}
