/* compiler: 1.2/base */
/* func_ov003_0216745c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u32 p);
extern u8 func_020254f0(u32 p);
extern void func_02020788(u32 p);

void func_ov002_02163084(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0;
    func_02026b54((u32) param_1);
    func_020254f0((u32) param_1);
    func_02020788((u32) param_1);
}
