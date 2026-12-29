/* compiler: 1.2/base */
/* func_ov003_02189680 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_02185510(void);

void func_ov002_02185450(void *p) {
    *(u16 *) ((u8 *) p + 0x108) = 0x6000;
    ((void (*)(u32, u32)) func_ov002_02185510)((u32) p, 8);
}
