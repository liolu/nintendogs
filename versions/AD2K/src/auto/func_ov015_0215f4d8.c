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

void func_02089b64(void *, void *);
void func_02063658(void *, void *, void *);
void func_0206f8e0(s32, void *, s32, s32, s32);
s32 func_0208c748(s32, s32);
s32 func_0208cbf4(s32, s32);
s32 func_0208e950(s32, Spec *);
void func_0208e9e8(Spec *);
void func_0208eb98(s32);
void func_0208fb80(s32);
s32 func_0208fc3c(s32, s32);
void func_0208fd44(void *, void *);
void func_0208fd88(s32, void *);
s32 func_0208fe68(s32, s32);
u8 *func_0208fe98(void);
void func_0208ffe4(void *, s32);
void func_0209005c(void *, s32);
void func_02090204(void *, s32, s32);
void func_0209024c(void *, s32, s32);
u8 *func_02090300(s32, s32, s32);
extern s32 data_ov015_0215f9e8;
extern G *data_ov015_0215f9ec;
extern u8 func_020ea310;
extern u8 func_ov015_0215f718;
extern u8 func_ov015_0215f8a0;

s32 func_ov015_0215f4d8(s32 arg0) {
    Spec sp;
    s32 a;
    s32 b;
    s32 h;
    Obj *o;
    Unk1 *c;
    s32 v;

    func_0208eb98(arg0);
    a                        = func_0208fc3c(arg0, func_0208cbf4(arg0, 0));
    b                        = func_0208fc3c(arg0, 0);
    data_ov015_0215f9ec->f8  = func_0208c748(arg0, 0);
    data_ov015_0215f9ec->fc  = func_0208c748(arg0, 4);
    v                        = func_0208c748(arg0, 0x7B);
    data_ov015_0215f9ec->f10 = v;
    func_0208fb80(v);
    func_0208e9e8(&sp);
    sp.a                = 2;
    sp.c                = &func_020ea310;
    data_ov015_0215f9e8 = func_0208e950(arg0, &sp);
    o                   = (Obj *) func_0208fe98();
    o->unk_3c           = 0;
    o->unk_40           = -0x400;
    o->unk_44           = 0;
    o->unk_30           = 0;
    o->unk_34           = 0x3000;
    o->unk_38           = 0x7000;
    func_02063658((u8 *) o + 0x3c, (u8 *) o + 0x30, (u8 *) o + 0x48);
    func_02089b64((u8 *) o + 0x48, (u8 *) o + 0x48);
    h = func_0208fe68(data_ov015_0215f9e8, 0);
    c = (Unk1 *) func_02090300(arg0, 0x88, a);
    func_0206f8e0(c->unk_1c + 4, &func_ov015_0215f8a0, 0, 4, 2);
    func_0208fd88(h, (u8 *) c);
    c                       = (Unk1 *) func_02090300(arg0, 0x8c, b);
    c->unk_88               = 1;
    data_ov015_0215f9ec->p4 = (u8 *) c;
    func_0208fd88(h, (u8 *) c);
    func_0208ffe4((u8 *) c, 0x2108);
    func_0209024c((u8 *) c, arg0, 1);
    func_02090204((u8 *) c, arg0, 1);
    v = c->unk_88;
    b = 0;
    switch (v) {
        case 2:
            b = data_ov015_0215f9ec->f10;
            break;
        case 0:
            b = data_ov015_0215f9ec->f8;
            break;
        case 1:
            b = data_ov015_0215f9ec->fc;
            break;
    }
    func_0209005c((u8 *) c, b);
    func_0208fd44((u8 *) c, &func_ov015_0215f718);
    return data_ov015_0215f9e8;
}
