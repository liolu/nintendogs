/* compiler: 1.2/base */
/* func_02109120 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 *data_0215563c;
extern void func_020eb70c(void);

void func_020ea064(void) {
    u32 v;
    u32 w;
    v = *(u32 *) (data_021554e8 + 0xa8);
    if (v != 0 && v != 4 && v != 14) {
        return;
    }
    w = *(u32 *) data_0215563c;
    if (w != 6 && w != 7) {
        return;
    }
    func_020eb70c();
}
