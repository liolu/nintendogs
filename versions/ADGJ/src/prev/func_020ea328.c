/* compiler: 1.2/base */
/* func_021093e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 *data_0215563c;
extern void func_020eb748(s32 a);
extern void func_020eb70c(void);

void func_020ea328(s32 param_1) {
    if (*(s32 *) (data_021554e8 + 0xb8) != 2 && *(s32 *) (data_021554e8 + 0xb8) != 0x25) {
        return;
    }
    if (param_1 != 0) {
        if (*(s32 *) data_0215563c != 13) {
            func_020eb748(13);
            return;
        }
        return;
    }
    if (*(s32 *) data_0215563c == 13) {
        func_020eb70c();
        return;
    }
    return;
}
