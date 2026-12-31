/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0206e5bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u32 a;
    u32 b;
} S2;
void func_020ea67c(u8 *p) {
    S2 *s2 = (S2 *) (p + 0x8b4);
    if (s2->a != 4) {
        s2->b = s2->a;
    }
}
