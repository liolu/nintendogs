/* compiler: 1.2/base */
/* func_02108e24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u32 a;
    u32 b;
} S2;
extern u8 *data_021554e8;
void func_020e9d68(u32 param_1) {
    u8 *p  = data_021554e8;
    S2 *s2 = (S2 *) (p + 0x3b90);
    if (s2->a != 0) {
        s2->b = param_1;
    }
}
