/* compiler: 1.2/base */
/* func_0208c9b4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02066934(void);
extern s32 func_020d5db8(void);
extern s32 func_020d5d9c(void);
extern void func_020668f4(void);
extern void func_0207f0d8(s32 a, s32 b);

void func_0208c908(void) {
    s32 ready;

    if (func_02066934() == 0) {
        return;
    }
    ready = 0;
    for (;;) {
        if (ready == 0) {
            if (func_020d5db8() != 0) {
                ready = 1;
            }
        }
        if (ready != 0) {
            if (func_020d5d9c() != 0) {
                func_020668f4();
            }
        }
        func_0207f0d8(1, 1);
    }
}
