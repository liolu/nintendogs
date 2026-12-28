/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov007_0215efa4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160c5c;
extern void func_0206fa80(void);
extern void func_ov007_0215dd50(void);

void func_ov007_0215eec4(void) {
    if (data_ov007_02160c5c != 0) {
        func_0206fa80();
        func_ov007_0215dd50();
        data_ov007_02160c5c = 0;
        return;
    }
    return;
}
