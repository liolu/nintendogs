/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_0208b604 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212f98c[];
extern u8 data_02141568[];
extern u8 data_0214156c[];
extern u8 data_02141564[];
extern u8 data_02141580[];
extern u8 data_0214158c[];
extern u8 data_0214159c[];

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

extern void func_0205f0c0(u8 *d, u32 n, u8 *s, u32 a, ...);
extern u32 func_020b31fc(u8 *p1, u8 *a, u8 *b);
extern u32 func_0207e638(u8 *s);
extern u32 func_02006be8(u32 a);
extern void func_0207e68c(u32 a);

void func_020b20e0(u8 *p1, u32 p2, u32 p3, u32 *p4) {
    u8 b1[6];
    u8 b2[64];
    u32 r6;
    u8 *ptr;
    u32 off;
    u8 *pb2;

    off = p2 * 12;
    ptr = data_02141564;
    func_0205f0c0(b1, 6, data_02141568, *(u32 *) (data_0212f98c + off));
    pb2 = b2;
    {
        u32 t;
        t = b1[4];
        SwapByte(t + p3, (vu8 *) &b1[4]);
    }
    func_0205f0c0(pb2, 64, data_0214156c, (u32) b1);
    p4[0] = 0;
    p4[1] = 0;
    p4[2] = 0;
    r6    = func_020b31fc(p1, ptr, b2);
    func_0205f0c0(b2, 64, data_02141580, (u32) ptr, (u32) b1);
    p4[0] = func_0207e638(b2);
    func_0205f0c0(b2, 64, data_0214158c, (u32) ptr, (u32) b1);
    p4[1] = func_0207e638(b2);
    func_0205f0c0(b2, 64, data_0214159c, (u32) ptr, (u32) b1);
    p4[2] = func_02006be8(func_0207e638(b2));
    func_0207e68c(r6);
}
