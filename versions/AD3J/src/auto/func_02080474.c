/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020d1888 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554c8;

extern s32 func_0206c628(s32 a);
extern s32 func_0206c0b8(void);
extern void func_0207e5d8(u8 *p, u32 a, s32 b, u32 c);
extern void func_0207e5cc(u8 *p);
extern void func_0206d79c(void);
extern void func_0208098c(u8 *p);
extern void func_02080a68(u8 *p);

void func_02080474(u8 *p) {
    s32 v;
    u32 u;
    u32 q;

    q                   = (u32) p + 96;
    *(u32 *) (q + 8)    = 0;
    *(u32 *) (p + 0x60) = 1200;
    *(u32 *) (p + 0x68) = 0;
    if (*(u32 *) (p + 0x70) != 0) {
        *(u32 *) (p + 0x70) = 0;
        *(u32 *) (p + 0x6c) = 1;
        func_0207e5d8(p, 18, -1, 0);
        func_0207e5cc(p);
        func_0206d79c();
        return;
    }
    v = func_0206c628(*(s16 *) (data_021554c8 + 0x7c));
    if (v == 0) {
        goto c3;
    }
    if (v != 1) {
        goto c2;
    }
c3:
    if (func_0206c0b8() != 0) {
        u = 3;
        goto go;
    }
c2:
    u = 2;
go:
    func_0207e5d8(p, u, -1, 0);
    *(u32 *) (p + 0x6c) = 0;
    if (func_0206c0b8() == 0) {
        return;
    }
    v = func_0206c628(*(s16 *) (data_021554c8 + 0x7c));
    if (v == 11) {
        goto c11;
    }
    if (v == 12) {
        goto c12;
    }
    return;
c11:
    func_0208098c(p);
    return;
c12:
    func_02080a68(p);
    return;
}
