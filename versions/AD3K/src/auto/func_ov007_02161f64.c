/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov007_02162044 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02163cfc;
extern void func_0206aae0(void);
extern void func_ov007_02160df0(void);

void func_ov007_02161f64(void) {
    if (data_ov007_02163cfc != 0) {
        func_0206aae0();
        func_ov007_02160df0();
        data_ov007_02163cfc = 0;
        return;
    }
    return;
}
