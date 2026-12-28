/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov007_02163338 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern BOOL func_020d6b58(void);
extern u32 data_ov007_02163dcc;

u32 func_ov007_02163258(void) {
    if (func_020d6b58() && data_ov007_02163dcc == 4) {
        return 1;
    }
    return 0;
}
