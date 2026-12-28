/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov007_02160298 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern BOOL func_020aa9f4(void);
extern u32 data_ov007_02160d2c;

u32 func_ov007_021601b8(void) {
    if (func_020aa9f4() && data_ov007_02160d2c == 4) {
        return 1;
    }
    return 0;
}
