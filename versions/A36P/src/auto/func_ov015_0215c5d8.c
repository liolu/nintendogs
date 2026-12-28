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
void func_02067e34(void *, void *, void *);
void func_02074190(s32, void *, s32, s32, s32);
s32 func_0208bd84(s32, s32);
s32 func_0208c230(s32, s32);
s32 func_0208e150(s32, Spec *);
void func_0208e1e8(Spec *);
void func_0208e398(s32);
void func_0208f380(s32);
s32 func_0208f43c(s32, s32);
void func_0208f544(void *, void *);
void func_0208f588(s32, void *);
s32 func_0208f668(s32, s32);
u8 *func_0208f698(void);
void func_0208f7e4(void *, s32);
void func_0208f85c(void *, s32);
void func_0208fa04(void *, s32, s32);
void func_0208fa4c(void *, s32, s32);
u8 *func_0208fb00(s32, s32, s32);
extern s32 data_ov015_0215cae8;
extern G *data_ov015_0215caec;
extern u8 func_020e9268;
extern u8 func_ov015_0215c818;
extern u8 func_ov015_0215c9a0;

s32 func_ov015_0215c5d8(s32 arg0) {
    Spec sp;
    s32 a;
    s32 b;
    s32 h;
    Obj *o;
    Unk1 *c;
    s32 v;

    func_0208e398(arg0);
    a                        = func_0208f43c(arg0, func_0208c230(arg0, 0));
    b                        = func_0208f43c(arg0, 0);
    data_ov015_0215caec->f8  = func_0208bd84(arg0, 0);
    data_ov015_0215caec->fc  = func_0208bd84(arg0, 4);
    v                        = func_0208bd84(arg0, 0x7B);
    data_ov015_0215caec->f10 = v;
    func_0208f380(v);
    func_0208e1e8(&sp);
    sp.a                = 2;
    sp.c                = &func_020e9268;
    data_ov015_0215cae8 = func_0208e150(arg0, &sp);
    o                   = (Obj *) func_0208f698();
    o->unk_3c           = 0;
    o->unk_40           = -0x400;
    o->unk_44           = 0;
    o->unk_30           = 0;
    o->unk_34           = 0x3000;
    o->unk_38           = 0x7000;
    func_02067e34((u8 *) o + 0x3c, (u8 *) o + 0x30, (u8 *) o + 0x48);
    func_02006a30((u8 *) o + 0x48, (u8 *) o + 0x48);
    h = func_0208f668(data_ov015_0215cae8, 0);
    c = (Unk1 *) func_0208fb00(arg0, 0x88, a);
    func_02074190(c->unk_1c + 4, &func_ov015_0215c9a0, 0, 4, 2);
    func_0208f588(h, (u8 *) c);
    c                       = (Unk1 *) func_0208fb00(arg0, 0x8c, b);
    c->unk_88               = 1;
    data_ov015_0215caec->p4 = (u8 *) c;
    func_0208f588(h, (u8 *) c);
    func_0208f7e4((u8 *) c, 0x2108);
    func_0208fa4c((u8 *) c, arg0, 1);
    func_0208fa04((u8 *) c, arg0, 1);
    v = c->unk_88;
    b = 0;
    switch (v) {
        case 2:
            b = data_ov015_0215caec->f10;
            break;
        case 0:
            b = data_ov015_0215caec->f8;
            break;
        case 1:
            b = data_ov015_0215caec->fc;
            break;
    }
    func_0208f85c((u8 *) c, b);
    func_0208f544((u8 *) c, &func_ov015_0215c818);
    return data_ov015_0215cae8;
}
