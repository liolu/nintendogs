/* compiler: 1.2/base */
/* func_021088ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_021554e8;
extern u8 *data_0215563c;
extern void func_020eb748(u32 a);
void func_020e9854(void) {
    if (*(s32 *) (data_021554e8 + 0xa8) != 6) {
        return;
    }
    if (*(s32 *) data_0215563c != 8) {
        func_020eb748(8);
    }
}
