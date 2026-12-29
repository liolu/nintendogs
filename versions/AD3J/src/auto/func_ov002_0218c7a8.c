/* compiler: 1.2/base */
/* func_ov003_02191ba4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov002_021951b0;
extern void func_020165ac(u8 *p);
extern s32 func_ov002_02192818(u8 *p);
extern s32 func_02031808(u8 *p, u32 a);
extern void func_02047c30(u8 *p, u32 a);

void func_ov002_0218c7a8(u8 *param_1) {
    s32 iVar2;
    s32 prod;
    u32 tv;

    func_020165ac(param_1);
    iVar2 = func_ov002_02192818(param_1);
    if (iVar2 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) < 0x50) {
        if (*(s8 *) (param_1 + 0xb9) != 0) {
            return;
        }
        if (*(s8 *) (param_1 + 0xba) != 0) {
            return;
        }
    }
    iVar2                      = func_02031808(param_1, 5);
    tv                         = ((u16 *) &data_ov002_021951b0)[*(s8 *) (param_1 + 0xa6)];
    prod                       = (s32) (tv * (3000 - iVar2));
    *(s32 *) (param_1 + 0x4b0) = prod / 3000;
    if (*(s32 *) (param_1 + 0x4b0) < 14) {
        *(s32 *) (param_1 + 0x4b0) = 14;
    }
    func_02047c30(param_1, 0x413);
}
