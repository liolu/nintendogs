/* compiler: 1.2/base */
/* func_ov014_0215c0d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[0x294];
    u32 *q;
} Outer;

extern Outer *data_ov012_02157200;
void func_020b04cc(u32 a, u32 b);
void func_020071c0(u32 *a, u32 b, u32 c);

void func_ov012_02156b30(void)
{
    u32 *q = data_ov012_02157200->q;
    func_020b04cc(q[0], q[4]);
    func_020071c0(data_ov012_02157200->q, 0, 0);
}
