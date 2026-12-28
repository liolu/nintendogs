/* compiler: 1.2/base */
/* func_0208b730 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213f1c8[];
extern u32 data_0213f2c8[];
extern u32 data_0213f2c4[];
extern u32 data_0213f2dc[];
extern u32 data_0213f2e8[];
extern u32 data_0213f2fc[];
extern void func_0205f0c0();
extern u32 *func_0208c674(u8 *p, u32 *a, u8 *buf, u32 z);
extern u32 func_0207e638(u8 *buf);
extern u32 func_02006be8(u32 v);
extern void func_0207e68c(u32 *p);

void func_0208b684(u8 *p, u32 idx, u32 *out) {
    u8 buf[64];
    u32 *e04;
    u32 v5;
    u32 *r4;

    v5  = data_0213f1c8[idx];
    e04 = (u32 *) data_0213f2c4;
    func_0205f0c0(buf, 64, data_0213f2c8, v5);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    r4     = func_0208c674(p, e04, buf, 0);
    func_0205f0c0(buf, 64, data_0213f2dc, e04, v5);
    out[0] = func_0207e638(buf);
    func_0205f0c0(buf, 64, data_0213f2e8, e04, v5);
    out[1] = func_0207e638(buf);
    func_0205f0c0(buf, 64, data_0213f2fc, e04, v5);
    out[2] = func_02006be8(func_0207e638(buf));
    func_0207e68c(r4);
}
