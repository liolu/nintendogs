/* compiler: 1.2/base */
/* func_0208d260 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02061994(void);
extern s32 func_020d6b74(void);
extern s32 func_020d6b58(void);
extern void func_02061954(void);
extern void func_0207a138(s32 a, s32 b);

void func_0208d260(void) {
    s32 ready;

    if (func_02061994() == 0) {
        return;
    }
    ready = 0;
    for (;;) {
        if (ready == 0) {
            if (func_020d6b74() != 0) {
                ready = 1;
            }
        }
        if (ready != 0) {
            if (func_020d6b58() != 0) {
                func_02061954();
            }
        }
        func_0207a138(1, 1);
    }
}
