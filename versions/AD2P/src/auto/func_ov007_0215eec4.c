/* compiler: 1.2/base */
/* func_ov007_0215f064 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160bfc;
extern void func_0206faac(void);
extern void func_ov007_0215dd50(void);

void func_ov007_0215eec4(void) {
    if (data_ov007_02160bfc != 0) {
        func_0206faac();
        func_ov007_0215dd50();
        data_ov007_02160bfc = 0;
        return;
    }
    return;
}
