/* compiler: 1.2/base */
/* func_020bb450 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213f79c[];
extern u8 data_02126e58[];
extern s32 func_0209dccc(void);
extern void func_020685f8(u32 *a, u32 *b, u32 *c);
extern void func_02006aa0(u32 *a, u32 *b);
extern void func_01ff832c(s32 a, u32 *b, u32 *c, u32 *d);
void func_020a46e0(u32 *param_1, u32 *param_2) {
    s64 lVar1;
    s32 iVar2;
    u32 loc[3];
    iVar2 = func_0209dccc();
    if (iVar2 != 0) {
        *(s32 *) data_0213f79c = -1;
    }
    iVar2 = *(s32 *) data_0213f79c;
    if (iVar2 == -1) {
        *(s32 *) data_0213f79c = 10;
    } else if (iVar2 == 0) {
        *(s32 *) data_0213f79c = -2;
    } else {
        *(s32 *) data_0213f79c = iVar2 - 1;
    }
    if (*(s32 *) data_0213f79c <= 0) {
        return;
    }
    func_020685f8(param_1 + 3, param_1, loc);
    lVar1 = (s64) (s32) loc[0] * (s64) (s32) loc[0] + (s64) (s32) loc[1] * (s64) (s32) loc[1] +
            (s64) (s32) loc[2] * (s64) (s32) loc[2];
    if (lVar1 >= (s64) * (s64 *) data_02126e58) {
        func_02006aa0(loc, loc);
    }
    iVar2 = *(s32 *) data_0213f79c;
    if (iVar2 > 5) {
        iVar2 = (10 - iVar2) * -0x800;
    } else {
        iVar2 = iVar2 * -0x800;
    }
    func_01ff832c(iVar2, loc, param_1, param_2);
}
