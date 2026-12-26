/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020d1888 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a064;

extern s32 func_020a6b10(s32 a);
extern s32 func_020a6598(void);
extern void func_020b95d0(u8 *p, u32 a, s32 b, u32 c);
extern void func_020b95c4(u8 *p);
extern void func_020a7c84(void);
extern void func_020bb9a8(u8 *p);
extern void func_020bba84(u8 *p);

void func_020bb490(u8 *p) {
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
        func_020b95d0(p, 20, -1, 0);
        func_020b95c4(p);
        func_020a7c84();
        return;
    }
    v = func_020a6b10(*(s16 *) (data_0215a064 + 0x7c));
    if (v == 0) {
        goto c3;
    }
    if (v != 1) {
        goto c2;
    }
c3:
    if (func_020a6598() != 0) {
        u = 3;
        goto go;
    }
c2:
    u = 2;
go:
    func_020b95d0(p, u, -1, 0);
    *(u32 *) (p + 0x6c) = 0;
    if (func_020a6598() == 0) {
        return;
    }
    v = func_020a6b10(*(s16 *) (data_0215a064 + 0x7c));
    if (v == 11) {
        goto c11;
    }
    if (v == 12) {
        goto c12;
    }
    return;
c11:
    func_020bb9a8(p);
    return;
c12:
    func_020bba84(p);
    return;
}
