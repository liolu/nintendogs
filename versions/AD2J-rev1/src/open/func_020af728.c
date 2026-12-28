/* compiler: 1.2/base */
/* func_02108e24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u32 a;
    u32 b;
} S2;
extern u8 *data_02153740;
void func_020af728(u32 param_1) {
    u8 *p  = data_02153740;
    S2 *s2 = (S2 *) (p + 0x3c98);
    if (s2->a != 0) {
        s2->b = param_1;
    }
}
