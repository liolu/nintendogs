/* compiler: 1.2/base */
/* func_0208b730 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213e934[];
extern u32 data_0213ea34[];
extern u32 data_0213ea30[];
extern u32 data_0213ea48[];
extern u32 data_0213ea54[];
extern u32 data_0213ea68[];
extern void func_0205f050();
extern u32 *func_0208c4d8(u8 *p, u32 *a, u8 *buf, u32 z);
extern u32 func_0207e5f0(u8 *buf);
extern u32 func_02006b78(u32 v);
extern void func_0207e644(u32 *p);

void func_0208b4e8(u8 *p, u32 idx, u32 *out) {
    u8 buf[64];
    u32 *e04;
    u32 v5;
    u32 *r4;

    v5  = data_0213e934[idx];
    e04 = (u32 *) data_0213ea30;
    func_0205f050(buf, 64, data_0213ea34, v5);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    r4     = func_0208c4d8(p, e04, buf, 0);
    func_0205f050(buf, 64, data_0213ea48, e04, v5);
    out[0] = func_0207e5f0(buf);
    func_0205f050(buf, 64, data_0213ea54, e04, v5);
    out[1] = func_0207e5f0(buf);
    func_0205f050(buf, 64, data_0213ea68, e04, v5);
    out[2] = func_02006b78(func_0207e5f0(buf));
    func_0207e644(r4);
}
