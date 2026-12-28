/* compiler: 1.2/base */
/* func_020144b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef void (*ObjFn)(u8 *p, s32 x);

extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, s32 x);
extern ObjFn data_021382f4[];

void func_020144bc(u8 *p) {
    s32 iVar1;
    func_0201d214(p);
    iVar1 = 1;
    if (*(u8 *) (p + 0xac) <= 24 && ((1 << *(u8 *) (p + 0xac)) & 0x01800003) != 0) {
        iVar1 = 0;
    }
    func_020357c0(p, iVar1);
    data_021382f4[*(s8 *) (p + 0xa5)](p, 14);
}
