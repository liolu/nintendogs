/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct G {
    u8 pad[4];
    void *p4;
    s32 f8;
    s32 fc;
    s32 f10;
} G;
typedef struct Spec {
    s16 a;
    u8 pad[6];
    void *c;
} Spec;

void func_02006a20(void *, void *);
void func_0206823c(void *, void *, void *);
void func_020742e8(s32, void *, s32, s32, s32);
s32 func_020c7184(s32, s32);
s32 func_020c74f0(s32, s32);
s32 func_020c90bc(s32, Spec *);
void func_020c9154(Spec *);
void func_020c9304(s32);
void func_020ca2ec(s32);
s32 func_020ca3a8(s32, s32);
void func_020ca4b0(void *, void *);
void func_020ca4f4(s32, void *);
s32 func_020ca5d4(s32, s32);
u8 *func_020ca604(void);
void func_020ca750(void *, s32);
void func_020ca7c8(void *, s32);
void func_020ca970(void *, s32, s32);
void func_020ca9b8(void *, s32, s32);
u8 *func_020caa6c(s32, s32, s32);
extern s32 data_ov015_0215ab88;
extern G *data_ov015_0215ab8c;
extern u8 func_020faf6c;
extern u8 func_ov015_0215a8b8;
extern u8 func_ov015_0215aa40;

s32 func_ov015_0215a678(s32 arg0) {
    Spec sp;
    s32 a;
    s32 b;
    s32 h;
    u8 *o;
    u8 *c;
    s32 v;

    func_020c9304(arg0);
    a                        = func_020ca3a8(arg0, func_020c74f0(arg0, 0));
    b                        = func_020ca3a8(arg0, 0);
    data_ov015_0215ab8c->f8  = func_020c7184(arg0, 0);
    data_ov015_0215ab8c->fc  = func_020c7184(arg0, 4);
    v                        = func_020c7184(arg0, 0x7B);
    data_ov015_0215ab8c->f10 = v;
    func_020ca2ec(v);
    func_020c9154(&sp);
    sp.a                = 2;
    sp.c                = &func_020faf6c;
    data_ov015_0215ab88 = func_020c90bc(arg0, &sp);
    o                   = func_020ca604();
    *(s32 *) (o + 0x3c) = 0;
    *(s32 *) (o + 0x40) = -0x400;
    *(s32 *) (o + 0x44) = 0;
    *(s32 *) (o + 0x30) = 0;
    *(s32 *) (o + 0x34) = 0x3000;
    *(s32 *) (o + 0x38) = 0x7000;
    func_0206823c(o + 0x3c, o + 0x30, o + 0x48);
    func_02006a20(o + 0x48, o + 0x48);
    h = func_020ca5d4(data_ov015_0215ab88, 0);
    c = func_020caa6c(arg0, 0x88, a);
    func_020742e8(*(s32 *) (c + 0x1c) + 4, &func_ov015_0215aa40, 0, 4, 2);
    func_020ca4f4(h, c);
    c                       = func_020caa6c(arg0, 0x8c, b);
    *(s32 *) (c + 0x88)     = 1;
    data_ov015_0215ab8c->p4 = c;
    func_020ca4f4(h, c);
    func_020ca750(c, 0x2108);
    func_020ca9b8(c, arg0, 1);
    func_020ca970(c, arg0, 1);
    v = *(s32 *) (c + 0x88);
    b = 0;
    switch (v) {
        case 2:
            b = data_ov015_0215ab8c->f10;
            break;
        case 0:
            b = data_ov015_0215ab8c->f8;
            break;
        case 1:
            b = data_ov015_0215ab8c->fc;
            break;
    }
    func_020ca7c8(c, b);
    func_020ca4b0(c, &func_ov015_0215a8b8);
    return data_ov015_0215ab88;
}
