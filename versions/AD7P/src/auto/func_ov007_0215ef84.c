/* compiler: 1.2/base */
/* func_ov007_0215f064 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160d7c;
extern void func_0206fa80(void);
extern void func_ov007_0215de10(void);

void func_ov007_0215ef84(void) {
    if (data_ov007_02160d7c != 0) {
        func_0206fa80();
        func_ov007_0215de10();
        data_ov007_02160d7c = 0;
        return;
    }
    return;
}
