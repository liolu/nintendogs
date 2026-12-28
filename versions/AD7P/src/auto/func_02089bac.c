/* compiler: 1.2/base */
/* func_02089c68 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02080478(void);
extern s32 func_0208134c(s32 a);
extern void func_02081360(s32 a);

BOOL func_02089bac(void) {
    s32 r;
    u32 v;
    r = func_02080478();
    if (r == 0) {
        return TRUE;
    }
    r                    = func_0208134c(r);
    *(vu32 *) 0x04fff200 = 16;
    v                    = *(vu32 *) 0x04fff200;
    func_02081360(r);
    return v != 0;
}
