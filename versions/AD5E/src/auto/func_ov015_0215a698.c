/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0x68];
    s32 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
} Obj;

typedef struct G {
    u8 unk_00[4];
    void *p4;
    s32 f8;
    s32 fc;
    s32 f10;
} G;
typedef struct Spec {
    s16 a;
    u8 unk_02[6];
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
extern s32 data_ov015_0215aba8;
extern G *data_ov015_0215abac;
extern u8 func_020f3a50;
extern u8 func_ov015_0215a8d8;
extern u8 func_ov015_0215aa60;

s32 func_ov015_0215a698(s32 arg0) {
    Spec sp;
    s32 a;
    s32 b;
    s32 h;
    Obj *o;
    Unk1 *c;
    s32 v;

    func_020c9304(arg0);
    a                        = func_020ca3a8(arg0, func_020c74f0(arg0, 0));
    b                        = func_020ca3a8(arg0, 0);
    data_ov015_0215abac->f8  = func_020c7184(arg0, 0);
    data_ov015_0215abac->fc  = func_020c7184(arg0, 4);
    v                        = func_020c7184(arg0, 0x7B);
    data_ov015_0215abac->f10 = v;
    func_020ca2ec(v);
    func_020c9154(&sp);
    sp.a                = 2;
    sp.c                = &func_020f3a50;
    data_ov015_0215aba8 = func_020c90bc(arg0, &sp);
    o                   = (Obj *) func_020ca604();
    o->unk_3c           = 0;
    o->unk_40           = -0x400;
    o->unk_44           = 0;
    o->unk_30           = 0;
    o->unk_34           = 0x3000;
    o->unk_38           = 0x7000;
    func_0206823c((u8 *) o + 0x3c, (u8 *) o + 0x30, (u8 *) o + 0x48);
    func_02006a20((u8 *) o + 0x48, (u8 *) o + 0x48);
    h = func_020ca5d4(data_ov015_0215aba8, 0);
    c = (Unk1 *) func_020caa6c(arg0, 0x88, a);
    func_020742e8(c->unk_1c + 4, &func_ov015_0215aa60, 0, 4, 2);
    func_020ca4f4(h, (u8 *) c);
    c                       = (Unk1 *) func_020caa6c(arg0, 0x8c, b);
    c->unk_88               = 1;
    data_ov015_0215abac->p4 = (u8 *) c;
    func_020ca4f4(h, (u8 *) c);
    func_020ca750((u8 *) c, 0x2108);
    func_020ca9b8((u8 *) c, arg0, 1);
    func_020ca970((u8 *) c, arg0, 1);
    v = c->unk_88;
    b = 0;
    switch (v) {
        case 2:
            b = data_ov015_0215abac->f10;
            break;
        case 0:
            b = data_ov015_0215abac->f8;
            break;
        case 1:
            b = data_ov015_0215abac->fc;
            break;
    }
    func_020ca7c8((u8 *) c, b);
    func_020ca4b0((u8 *) c, &func_ov015_0215a8d8);
    return data_ov015_0215aba8;
}
