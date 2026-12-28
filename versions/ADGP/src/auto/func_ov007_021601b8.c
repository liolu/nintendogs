/* compiler: 1.2/base */
/* func_ov007_02160358 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern BOOL func_020d5b0c(void);
extern u32 data_ov007_02160ccc;

u32 func_ov007_021601b8(void) {
    if (func_020d5b0c() && data_ov007_02160ccc == 4) {
        return 1;
    }
    return 0;
}
