/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020d1888 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153720;

extern s32 func_02106e90(s32 a);
extern s32 func_02106918(void);
extern void func_02118e5c(u8 *p, u32 a, s32 b, u32 c);
extern void func_02118e50(u8 *p);
extern void func_02108004(void);
extern void func_0211b22c(u8 *p);
extern void func_0211b308(u8 *p);

void func_0211ad14(u8 *p) {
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
        func_02118e5c(p, 18, -1, 0);
        func_02118e50(p);
        func_02108004();
        return;
    }
    v = func_02106e90(*(s16 *) (data_02153720 + 0x7c));
    if (v == 0) {
        goto c3;
    }
    if (v != 1) {
        goto c2;
    }
c3:
    if (func_02106918() != 0) {
        u = 3;
        goto go;
    }
c2:
    u = 2;
go:
    func_02118e5c(p, u, -1, 0);
    *(u32 *) (p + 0x6c) = 0;
    if (func_02106918() == 0) {
        return;
    }
    v = func_02106e90(*(s16 *) (data_02153720 + 0x7c));
    if (v == 11) {
        goto c11;
    }
    if (v == 12) {
        goto c12;
    }
    return;
c11:
    func_0211b22c(p);
    return;
c12:
    func_0211b308(p);
    return;
}
