/* compiler: 1.2/base */
/* func_020957b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021450c4[];
extern u8 data_0212d388[];
extern s32 func_020c9e30(void);
extern void func_02063658(u32 *a, u32 *b, u32 *c);
extern void func_02089b64(u32 *a, u32 *b);
extern void func_01ffdde8(s32 a, u32 *b, u32 *c, u32 *d);
void func_020d0844(u32 *param_1, u32 *param_2) {
    s64 lVar1;
    s32 iVar2;
    u32 loc[3];
    iVar2 = func_020c9e30();
    if (iVar2 != 0) {
        *(s32 *) data_021450c4 = -1;
    }
    iVar2 = *(s32 *) data_021450c4;
    if (iVar2 == -1) {
        *(s32 *) data_021450c4 = 10;
    } else if (iVar2 == 0) {
        *(s32 *) data_021450c4 = -2;
    } else {
        *(s32 *) data_021450c4 = iVar2 - 1;
    }
    if (*(s32 *) data_021450c4 <= 0) {
        return;
    }
    func_02063658(param_1 + 3, param_1, loc);
    lVar1 = (s64) (s32) loc[0] * (s64) (s32) loc[0] + (s64) (s32) loc[1] * (s64) (s32) loc[1] +
            (s64) (s32) loc[2] * (s64) (s32) loc[2];
    if (lVar1 >= (s64) * (s64 *) data_0212d388) {
        func_02089b64(loc, loc);
    }
    iVar2 = *(s32 *) data_021450c4;
    if (iVar2 > 5) {
        iVar2 = (10 - iVar2) * -0x800;
    } else {
        iVar2 = iVar2 * -0x800;
    }
    func_01ffdde8(iVar2, loc, param_1, param_2);
}
