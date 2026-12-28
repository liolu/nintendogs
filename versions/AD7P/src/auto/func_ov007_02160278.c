/* compiler: 1.2/base */
/* func_ov007_02160358 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern BOOL func_020d5d9c(void);
extern u32 data_ov007_02160e4c;

u32 func_ov007_02160278(void) {
    if (func_020d5d9c() && data_ov007_02160e4c == 4) {
        return 1;
    }
    return 0;
}
