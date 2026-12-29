/* compiler: 1.2/base */
/* func_ov003_021698bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020304cc(u8 *obj);
extern void func_0202ee68(u8 *obj);
extern void func_02037070(u8 *obj, u32 v);
void func_ov002_021678f4(u8 *obj) {
    *(u16 *) (obj + 256 + 0x50) = 0x23c;
    func_020304cc(obj);
    func_0202ee68(obj);
    func_02037070(obj, 0);
}
