/* compiler: 1.2/base */
/* func_020778d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_027c08a8;
extern u32 data_027c08a4;
extern void func_01ffe664(void);
extern void func_0209dc34(u32, u32, u32);

void func_01ffe67c(void) {
    u32 *piVar1;
    if (data_027c08a8 != 0) {
        func_01ffe664();
    }
    piVar1 = (u32 *) data_027c08a4;
    if (piVar1 != NULL) {
        if (*piVar1 != 0) {
            func_0209dc34((u32) (piVar1 + 1), 0x04000400, *piVar1 << 2);
            *(u32 *) data_027c08a4 = 0;
            return;
        }
        return;
    }
}
