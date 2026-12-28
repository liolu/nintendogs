/* compiler: 1.2/base */
/* func_ov003_0217f7bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;
extern u8 data_02151e84[];
extern void func_ov003_0217e340(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_ov003_0217d85c(Obj *param_1) {
    s32 iVar1;
    u32 uVar2;
    iVar1 = 0;
    if (param_1->unk_fc >= 0x3c) {
        uVar2                    = **(u32 **) data_02151e84 * 0x10dcd + 1;
        **(u32 **) data_02151e84 = uVar2;
        if ((u16) (((u32) (u16) uVar2 * 0x3cu) >> 16) == 0) {
            iVar1 = 1;
        }
    }
    func_ov003_0217e340((u8 *) param_1, -1, -1, 0, 1, iVar1, 0x17, 0x17);
}
