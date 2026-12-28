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
s32 func_0208bcd8(s32, s32);
s32 func_0208c184(s32, s32);
s32 func_0208e0a4(s32, Spec *);
void func_0208e13c(Spec *);
void func_0208e2ec(s32);
void func_0208f2d4(s32);
s32 func_0208f390(s32, s32);
void func_0208f498(void *, void *);
void func_0208f4dc(s32, void *);
s32 func_0208f5bc(s32, s32);
u8 *func_0208f5ec(void);
void func_0208f738(void *, s32);
void func_0208f7b0(void *, s32);
void func_0208f958(void *, s32, s32);
void func_0208f9a0(void *, s32, s32);
u8 *func_0208fa54(s32, s32, s32);
extern s32 data_ov015_0215ca08;
extern G *data_ov015_0215ca0c;
extern u8 func_020e9554;
extern u8 func_ov015_0215c738;
extern u8 func_ov015_0215c8c0;

s32 func_ov015_0215c4f8(s32 arg0) {
    Spec sp;
    s32 a;
    s32 b;
    s32 h;
    Obj *o;
    Unk1 *c;
    s32 v;

    func_0208e2ec(arg0);
    a                        = func_0208f390(arg0, func_0208c184(arg0, 0));
    b                        = func_0208f390(arg0, 0);
    data_ov015_0215ca0c->f8  = func_0208bcd8(arg0, 0);
    data_ov015_0215ca0c->fc  = func_0208bcd8(arg0, 4);
    v                        = func_0208bcd8(arg0, 0x7B);
    data_ov015_0215ca0c->f10 = v;
    func_0208f2d4(v);
    func_0208e13c(&sp);
    sp.a                = 2;
    sp.c                = &func_020e9554;
    data_ov015_0215ca08 = func_0208e0a4(arg0, &sp);
    o                   = (Obj *) func_0208f5ec();
    o->unk_3c           = 0;
    o->unk_40           = -0x400;
    o->unk_44           = 0;
    o->unk_30           = 0;
    o->unk_34           = 0x3000;
    o->unk_38           = 0x7000;
    func_020685f8((u8 *) o + 0x3c, (u8 *) o + 0x30, (u8 *) o + 0x48);
    func_02006aa0((u8 *) o + 0x48, (u8 *) o + 0x48);
    h = func_0208f5bc(data_ov015_0215ca08, 0);
    c = (Unk1 *) func_0208fa54(arg0, 0x88, a);
    func_02074880(c->unk_1c + 4, &func_ov015_0215c8c0, 0, 4, 2);
    func_0208f4dc(h, (u8 *) c);
    c                       = (Unk1 *) func_0208fa54(arg0, 0x8c, b);
    c->unk_88               = 1;
    data_ov015_0215ca0c->p4 = (u8 *) c;
    func_0208f4dc(h, (u8 *) c);
    func_0208f738((u8 *) c, 0x2108);
    func_0208f9a0((u8 *) c, arg0, 1);
    func_0208f958((u8 *) c, arg0, 1);
    v = c->unk_88;
    b = 0;
    switch (v) {
        case 2:
            b = data_ov015_0215ca0c->f10;
            break;
        case 0:
            b = data_ov015_0215ca0c->f8;
            break;
        case 1:
            b = data_ov015_0215ca0c->fc;
            break;
    }
    func_0208f7b0((u8 *) c, b);
    func_0208f498((u8 *) c, &func_ov015_0215c738);
    return data_ov015_0215ca08;
}
