/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_0208b604 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212ea7c[];
extern u8 data_0213e9f0[];
extern u8 data_0213e9f4[];
extern u8 data_0213e9ec[];
extern u8 data_0213ea08[];
extern u8 data_0213ea14[];
extern u8 data_0213ea24[];

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

extern void func_0205f050(u8 *d, u32 n, u8 *s, u32 a, ...);
extern u32 func_0208c4d8(u8 *p1, u8 *a, u8 *b);
extern u32 func_0207e5f0(u8 *s);
extern u32 func_02006b78(u32 a);
extern void func_0207e644(u32 a);

void func_0208b3bc(u8 *p1, u32 p2, u32 p3, u32 *p4) {
    u8 b1[6];
    u8 b2[64];
    u32 r6;
    u8 *ptr;
    u32 off;
    u8 *pb2;

    off = p2 * 12;
    ptr = data_0213e9ec;
    func_0205f050(b1, 6, data_0213e9f0, *(u32 *) (data_0212ea7c + off));
    pb2 = b2;
    {
        u32 t;
        t = b1[4];
        SwapByte(t + p3, (vu8 *) &b1[4]);
    }
    func_0205f050(pb2, 64, data_0213e9f4, (u32) b1);
    p4[0] = 0;
    p4[1] = 0;
    p4[2] = 0;
    r6    = func_0208c4d8(p1, ptr, b2);
    func_0205f050(b2, 64, data_0213ea08, (u32) ptr, (u32) b1);
    p4[0] = func_0207e5f0(b2);
    func_0205f050(b2, 64, data_0213ea14, (u32) ptr, (u32) b1);
    p4[1] = func_0207e5f0(b2);
    func_0205f050(b2, 64, data_0213ea24, (u32) ptr, (u32) b1);
    p4[2] = func_02006b78(func_0207e5f0(b2));
    func_0207e644(r6);
}
