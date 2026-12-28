/* compiler: 1.2/base */
/* func_0208b730 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02140c88[];
extern u32 data_02140d74[];
extern u32 data_02140d70[];
extern u32 data_02140d88[];
extern u32 data_02140d94[];
extern u32 data_02140da8[];
extern void func_0205a120();
extern u32 *func_0208cfcc(u8 *p, u32 *a, u8 *buf, u32 z);
extern u32 func_02079698(u8 *buf);
extern u32 func_02089cac(u32 v);
extern void func_020796ec(u32 *p);

void func_0208c0f4(u8 *p, u32 idx, u32 *out) {
    u8 buf[64];
    u32 *e04;
    u32 v5;
    u32 *r4;

    v5  = data_02140c88[idx];
    e04 = (u32 *) data_02140d70;
    func_0205a120(buf, 64, data_02140d74, v5);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    r4     = func_0208cfcc(p, e04, buf, 0);
    func_0205a120(buf, 64, data_02140d88, e04, v5);
    out[0] = func_02079698(buf);
    func_0205a120(buf, 64, data_02140d94, e04, v5);
    out[1] = func_02079698(buf);
    func_0205a120(buf, 64, data_02140da8, e04, v5);
    out[2] = func_02089cac(func_02079698(buf));
    func_020796ec(r4);
}
