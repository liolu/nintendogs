/* compiler: 1.2/base */
/* func_0200cb38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02022dd0(u8 *p, s32 n);
extern void func_02029204(u8 *p);
extern void func_0200cc34(u8 *p);
extern void func_0203e2b8(u8 *p, s32 n);

void func_0200ca94(u8 *p) {
    if (*(s16 *) (p + 0xf0) != 0x6f && !func_02022dd0(p, 0x46) && !func_02022dd0(p, 0x4d)) {
        func_02029204(p);
    }
    func_0200cc34(p);
    if (*(u16 *) (p + 0x10a) < 0x50) {
        if (*(s8 *) (p + 0xb9) != 0) {
            return;
        }
        if (*(s8 *) (p + 0xba) != 0) {
            return;
        }
    }
    func_0203e2b8(p, 0x47c);
}
