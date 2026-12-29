/* compiler: 1.2/base */
/* func_ov003_02185898 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02038e88(u8 *p, u32 v);
extern void func_02022b38(u8 *p);
extern s32 func_0202c4c0(u8 *p, s32 v);
extern void func_0203e2b8(u8 *p, s16 v);

void func_ov002_021815b8(u8 *p) {
    s32 r;
    func_02038e88(p, 0xfe88);
    func_02022b38(p);
    r = func_0202c4c0(p, 1);
    if (r != 0) {
        return;
    }
    if (*(u16 *) (p + 0x10a) > 200) {
        func_0203e2b8(p, 0x231);
    }
}
