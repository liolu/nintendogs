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

void func_02006a30(void *, void *);
void func_02068624(void *, void *, void *);
void func_02074838(s32, void *, s32, s32, s32);
s32 func_0208bb3c(s32, s32);
s32 func_0208bfe8(s32, s32);
s32 func_0208df08(s32, Spec *);
void func_0208dfa0(Spec *);
void func_0208e150(s32);
void func_0208f138(s32);
s32 func_0208f1f4(s32, s32);
void func_0208f2fc(void *, void *);
void func_0208f340(s32, void *);
s32 func_0208f420(s32, s32);
u8 *func_0208f450(void);
void func_0208f59c(void *, s32);
void func_0208f614(void *, s32);
void func_0208f7bc(void *, s32, s32);
void func_0208f804(void *, s32, s32);
u8 *func_0208f8b8(s32, s32, s32);
extern s32 data_ov015_0215c948;
extern G *data_ov015_0215c94c;
extern u8 func_020e92c4;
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

    func_0208e150(arg0);
    a                        = func_0208f1f4(arg0, func_0208bfe8(arg0, 0));
    b                        = func_0208f1f4(arg0, 0);
    data_ov015_0215c94c->f8  = func_0208bb3c(arg0, 0);
    data_ov015_0215c94c->fc  = func_0208bb3c(arg0, 4);
    v                        = func_0208bb3c(arg0, 0x7B);
    data_ov015_0215c94c->f10 = v;
    func_0208f138(v);
    func_0208dfa0(&sp);
    sp.a                = 2;
    sp.c                = &func_020e92c4;
    data_ov015_0215c948 = func_0208df08(arg0, &sp);
    o                   = (Obj *) func_0208f450();
    o->unk_3c           = 0;
    o->unk_40           = -0x400;
    o->unk_44           = 0;
    o->unk_30           = 0;
    o->unk_34           = 0x3000;
    o->unk_38           = 0x7000;
    func_02068624((u8 *) o + 0x3c, (u8 *) o + 0x30, (u8 *) o + 0x48);
    func_02006a30((u8 *) o + 0x48, (u8 *) o + 0x48);
    h = func_0208f420(data_ov015_0215c948, 0);
    c = (Unk1 *) func_0208f8b8(arg0, 0x88, a);
    func_02074838(c->unk_1c + 4, &func_ov015_0215c800, 0, 4, 2);
    func_0208f340(h, (u8 *) c);
    c                       = (Unk1 *) func_0208f8b8(arg0, 0x8c, b);
    c->unk_88               = 1;
    data_ov015_0215c94c->p4 = (u8 *) c;
    func_0208f340(h, (u8 *) c);
    func_0208f59c((u8 *) c, 0x2108);
    func_0208f804((u8 *) c, arg0, 1);
    func_0208f7bc((u8 *) c, arg0, 1);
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
    func_0208f614((u8 *) c, b);
    func_0208f2fc((u8 *) c, &func_ov015_0215c678);
    return data_ov015_0215c948;
}
