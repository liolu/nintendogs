/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_0208b604 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02130d48[];
extern u8 data_02140d30[];
extern u8 data_02140d34[];
extern u8 data_02140d2c[];
extern u8 data_02140d48[];
extern u8 data_02140d54[];
extern u8 data_02140d64[];

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

extern void func_0205a120(u8 *d, u32 n, u8 *s, u32 a, ...);
extern u32 func_0208cfcc(u8 *p1, u8 *a, u8 *b);
extern u32 func_02079698(u8 *s);
extern u32 func_02089cac(u32 a);
extern void func_020796ec(u32 a);

void func_0208bfc8(u8 *p1, u32 p2, u32 p3, u32 *p4) {
    u8 b1[6];
    u8 b2[64];
    u32 r6;
    u8 *ptr;
    u32 off;
    u8 *pb2;

    off = p2 * 12;
    ptr = data_02140d2c;
    func_0205a120(b1, 6, data_02140d30, *(u32 *) (data_02130d48 + off));
    pb2 = b2;
    {
        u32 t;
        t = b1[4];
        SwapByte(t + p3, (vu8 *) &b1[4]);
    }
    func_0205a120(pb2, 64, data_02140d34, (u32) b1);
    p4[0] = 0;
    p4[1] = 0;
    p4[2] = 0;
    r6    = func_0208cfcc(p1, ptr, b2);
    func_0205a120(b2, 64, data_02140d48, (u32) ptr, (u32) b1);
    p4[0] = func_02079698(b2);
    func_0205a120(b2, 64, data_02140d54, (u32) ptr, (u32) b1);
    p4[1] = func_02079698(b2);
    func_0205a120(b2, 64, data_02140d64, (u32) ptr, (u32) b1);
    p4[2] = func_02089cac(func_02079698(b2));
    func_020796ec(r6);
}
