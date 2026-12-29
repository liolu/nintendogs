/* compiler: 1.2/base */
/* func_ov003_02186800 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_021852bc(void);

void func_ov002_021851e4(void *p) {
    u16 h;
    h = *(u16 *) ((u8 *) p + 0x10a);
    ((void (*)(u32, u32, u32, u32)) func_ov002_021852bc)((u32) p, 5, 0x57, h > 60);
}
