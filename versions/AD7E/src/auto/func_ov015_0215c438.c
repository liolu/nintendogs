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

void func_02006aa0(void *, void *);
void func_020685f8(void *, void *, void *);
void func_02074880(s32, void *, s32, s32, s32);
s32 func_020b2860(s32, s32);
s32 func_020b2d0c(s32, s32);
s32 func_020b4c38(s32, Spec *);
void func_020b4cd0(Spec *);
void func_020b4e80(s32);
void func_020b5e68(s32);
s32 func_020b5f24(s32, s32);
void func_020b602c(void *, void *);
void func_020b6070(s32, void *);
s32 func_020b6150(s32, s32);
u8 *func_020b6180(void);
void func_020b62cc(void *, s32);
void func_020b6344(void *, s32);
void func_020b64ec(void *, s32, s32);
void func_020b6534(void *, s32, s32);
u8 *func_020b65e8(s32, s32, s32);
extern s32 data_ov015_0215c948;
extern G *data_ov015_0215c94c;
extern u8 func_020febdc;
extern u8 func_ov015_0215c678;
extern u8 func_ov015_0215c800;

s32 func_ov015_0215c438(s32 arg0) {
    Spec sp;
    s32 a;
    s32 b;
    s32 h;
    Obj *o;
    Unk1 *c;
    s32 v;

    func_020b4e80(arg0);
    a                        = func_020b5f24(arg0, func_020b2d0c(arg0, 0));
    b                        = func_020b5f24(arg0, 0);
    data_ov015_0215c94c->f8  = func_020b2860(arg0, 0);
    data_ov015_0215c94c->fc  = func_020b2860(arg0, 4);
    v                        = func_020b2860(arg0, 0x7B);
    data_ov015_0215c94c->f10 = v;
    func_020b5e68(v);
    func_020b4cd0(&sp);
    sp.a                = 2;
    sp.c                = &func_020febdc;
    data_ov015_0215c948 = func_020b4c38(arg0, &sp);
    o                   = (Obj *) func_020b6180();
    o->unk_3c           = 0;
    o->unk_40           = -0x400;
    o->unk_44           = 0;
    o->unk_30           = 0;
    o->unk_34           = 0x3000;
    o->unk_38           = 0x7000;
    func_020685f8((u8 *) o + 0x3c, (u8 *) o + 0x30, (u8 *) o + 0x48);
    func_02006aa0((u8 *) o + 0x48, (u8 *) o + 0x48);
    h = func_020b6150(data_ov015_0215c948, 0);
    c = (Unk1 *) func_020b65e8(arg0, 0x88, a);
    func_02074880(c->unk_1c + 4, &func_ov015_0215c800, 0, 4, 2);
    func_020b6070(h, (u8 *) c);
    c                       = (Unk1 *) func_020b65e8(arg0, 0x8c, b);
    c->unk_88               = 1;
    data_ov015_0215c94c->p4 = (u8 *) c;
    func_020b6070(h, (u8 *) c);
    func_020b62cc((u8 *) c, 0x2108);
    func_020b6534((u8 *) c, arg0, 1);
    func_020b64ec((u8 *) c, arg0, 1);
    v = c->unk_88;
    b = 0;
    switch (v) {
        case 2:
            b = data_ov015_0215c94c->f10;
            break;
        case 0:
            b = data_ov015_0215c94c->f8;
            break;
        case 1:
            b = data_ov015_0215c94c->fc;
            break;
    }
    func_020b6344((u8 *) c, b);
    func_020b602c((u8 *) c, &func_ov015_0215c678);
    return data_ov015_0215c948;
}
