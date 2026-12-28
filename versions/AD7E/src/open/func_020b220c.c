/* compiler: 1.2/base */
/* func_0208b730 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021414ac[];
extern u32 data_021415ac[];
extern u32 data_021415a8[];
extern u32 data_021415c0[];
extern u32 data_021415cc[];
extern u32 data_021415e0[];
extern void func_0205f0c0();
extern u32 *func_020b31fc(u8 *p, u32 *a, u8 *buf, u32 z);
extern u32 func_0207e638(u8 *buf);
extern u32 func_02006be8(u32 v);
extern void func_0207e68c(u32 *p);

void func_020b220c(u8 *p, u32 idx, u32 *out) {
    u8 buf[64];
    u32 *e04;
    u32 v5;
    u32 *r4;

    v5  = data_021414ac[idx];
    e04 = (u32 *) data_021415a8;
    func_0205f0c0(buf, 64, data_021415ac, v5);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    r4     = func_020b31fc(p, e04, buf, 0);
    func_0205f0c0(buf, 64, data_021415c0, e04, v5);
    out[0] = func_0207e638(buf);
    func_0205f0c0(buf, 64, data_021415cc, e04, v5);
    out[1] = func_0207e638(buf);
    func_0205f0c0(buf, 64, data_021415e0, e04, v5);
    out[2] = func_02006be8(func_0207e638(buf));
    func_0207e68c(r4);
}
