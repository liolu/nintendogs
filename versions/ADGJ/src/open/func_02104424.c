/* compiler: 1.2/base */
/* func_02094ee4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02101e80(u8 *p);
extern s64 func_021017e0(u8 *p, u32 *a, s32 *b);

BOOL func_02104424(u8 *param_1, u32 *param_2, s32 *param_3)
{
    BOOL bVar2;
    s64 v;

    bVar2 = FALSE;
    if (func_02101e80(param_1 + 0x834) == 0) {
        goto eq;
    }
    v = func_021017e0(param_1 + 0x834, param_2, param_3);
    if (v >= 0x708) {
        bVar2 = TRUE;
    }
    goto end;
eq:
    bVar2 = TRUE;
end:
    return bVar2;
}
