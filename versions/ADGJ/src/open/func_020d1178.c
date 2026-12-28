/* compiler: 1.2/base */
/* func_020ae5e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213e060;
extern s32 func_0206b878(void);
extern s32 func_01ffda04(s32 a);
extern s32 func_02031abc(s32 a);
extern u8 func_02031a40(s32 a);
extern s32 func_020ecc28(u32 a, u32 b);

s32 func_020d1178(s32 p0, u32 p1) {
    s32 r4;
    s32 r;

    r4 = (s32) &data_0213e060;
    switch (p0) {
        case 0x30002:
            r = func_01ffda04(func_0206b878());
            if (r != 0) {
                r4 = func_02031abc(r) + 120;
            }
            break;
        case 0x30005:
            r = func_01ffda04(func_0206b878());
            if (r != 0) {
                r4 = func_020ecc28(func_02031a40(r), p1);
            }
            break;
    }
    return r4;
}
