/* compiler: 1.2/base */
/* func_0208c9b4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02066950(void);
extern s32 func_020d5b28(void);
extern s32 func_020d5b0c(void);
extern void func_02066910(void);
extern void func_0207f0a0(s32 a, s32 b);

void func_0208c76c(void) {
    s32 ready;

    if (func_02066950() == 0) {
        return;
    }
    ready = 0;
    for (;;) {
        if (ready == 0) {
            if (func_020d5b28() != 0) {
                ready = 1;
            }
        }
        if (ready != 0) {
            if (func_020d5b0c() != 0) {
                func_02066910();
            }
        }
        func_0207f0a0(1, 1);
    }
}
