/* compiler: 1.2/base */
/* func_0200cb38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0202c748(u8 *p, s32 n);
extern void func_02032b7c(u8 *p);
extern void func_020165ac(u8 *p);
extern void func_02047c30(u8 *p, s32 n);

void func_0201640c(u8 *p) {
    if (*(s16 *) (p + 0xf0) != 0x6f && !func_0202c748(p, 0x46) && !func_0202c748(p, 0x4d)) {
        func_02032b7c(p);
    }
    func_020165ac(p);
    if (*(u16 *) (p + 0x10a) < 0x50) {
        if (*(s8 *) (p + 0xb9) != 0) {
            return;
        }
        if (*(s8 *) (p + 0xba) != 0) {
            return;
        }
    }
    func_02047c30(p, 0x47c);
}
