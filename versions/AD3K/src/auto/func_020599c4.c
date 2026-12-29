/* compiler: 1.2/base */
/* func_0205e8f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u32 a;
    u32 b;
} Pair;
typedef struct {
    Pair x;
    Pair y;
    u64 r;
} Frame;
extern void func_02059b34(u64 *p, Pair a, Pair c, u32 e);
u64 func_020599c4(u32 p1, u32 p2, u32 p3, u32 p4, u32 param_5) {
    Frame F;
    F.x.a = p1;
    F.x.b = p2;
    F.y.a = p3;
    F.y.b = p4;
    func_02059b34(&F.r, F.x, F.y, param_5);
    return F.r;
}
