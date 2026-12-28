/* compiler: 1.2/base */
/* func_020ae3c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;
extern s32 func_01ffda04(s32 v);
extern s32 func_02031abc(s32 v);

s32 func_020d113c(s32 p)
{
    s32 r = 0;
    if (p == 0x00030002) {
        r = func_01ffda04(*(s16 *)(data_021554b0 + 0xe));
        r = func_02031abc(r);
        r = r + 0x78;
    }
    return r;
}
