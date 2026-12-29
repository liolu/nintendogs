/* compiler: 1.2/base */
/* func_02107e1c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020f309c(u32 a, u32 b, u32 c);
extern u32 func_021035cc(void);
extern void func_020e50cc(u32 a);

void func_020e8e28(void) {
    u32 r;
    if (data_021554e8 != 0) {
        func_020f309c(3, 0, 1);
        r                                 = func_021035cc();
        *(u32 *) (data_021554e8 + 0xfcc0) = r;
        func_020e50cc(r);
    }
}
