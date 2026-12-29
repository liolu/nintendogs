/* compiler: 1.2/base */
/* func_ov003_02185898 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02042800(u8 *p, u32 v);
extern void func_0202c4b0(u8 *p);
extern s32 func_02035e38(u8 *p, s32 v);
extern void func_02047c30(u8 *p, s16 v);

void func_ov002_021803f8(u8 *p) {
    s32 r;
    func_02042800(p, 0xfe88);
    func_0202c4b0(p);
    r = func_02035e38(p, 1);
    if (r != 0) {
        return;
    }
    if (*(u16 *) (p + 0x10a) > 200) {
        func_02047c30(p, 0x231);
    }
}
