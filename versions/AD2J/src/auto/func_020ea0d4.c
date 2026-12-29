/* compiler: 1.2/base */
/* func_02109190 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern u8 data_0215563c[];
extern s32 func_020ecaf0(void);
extern void func_020eb748(u32 a);
void func_020ea0d4(void) {
    s32 iVar1;
    iVar1 = *(s32 *) (*(u8 **) data_021554e8 + 0xa8);
    if (iVar1 != 0 && iVar1 != 4 && iVar1 != 0xe) {
        return;
    }
    iVar1 = func_020ecaf0();
    if (iVar1 != 0) {
        if (*(s32 *) (*(u8 **) data_0215563c) != 5) {
            func_020eb748(5);
            return;
        }
        return;
    }
    if (*(s32 *) (*(u8 **) data_0215563c) != 6) {
        func_020eb748(6);
        return;
    }
    return;
}
