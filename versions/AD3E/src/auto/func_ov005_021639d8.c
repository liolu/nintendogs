/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

extern s16 data_ov005_02165f10;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x22];
    s32 unk_c0;
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;
typedef struct Pp {
    u8 unk_00[0x18];
    s32 **f18;
    u32 f1c;
    V3 f20;
} Pp;
typedef struct Qq {
    s16 f0;
    u8 unk_02[2];
    Pp *f4;
    s32 f8;
} Qq;
typedef struct G {
    u8 unk_00[0x1c];
    u8 *f1c;
    u8 unk_20[0x64];
    u16 f84;
    u8 unk_86[0x0e];
    s32 f94;
    s32 f98;
    V3 f9c;
} G;

extern s32 func_01ff832c(s32, V3 *, V3 *, V3 *);
extern s32 func_01ffdb08(s16);
extern void func_02027658(s32, V3 *);
extern s32 func_02028120(s32);
extern s32 func_02044980(s16);
extern void func_0208b3dc(void *, s32, s32);
extern void func_0208b9c8(void *, s32);
extern void func_020a7fdc(void *, void *);
extern void func_020c2be8(void *, V3 *, s32);
extern void func_020dc4bc(s32, void *, V3 *, V3 *);
extern void func_ov005_021627bc(void);
extern s32 func_ov005_02162878(V3 *, V3 *);
extern V3 data_ov005_02165f2c;

void func_ov005_021639d8(u8 *arg0) {
    Qq *q;
    s32 x;
    s32 r6;
    V3 sp0;
    V3 spC;
    V3 sp18;
    V3 sp24;
    V3 sp30;
    V3 sp3C;
    V3 sp48;

    q = *(Qq **) (arg0 + 0x214);
    func_02044980(((Obj *) arg0)->unk_9c);
    x     = func_01ffdb08(q->f0);
    spC.x = 0;
    spC.y = 0;
    spC.z = 0x1000;
    func_02027658(x, &sp18);
    x = func_02028120(x);
    func_01ff832c((s32) (((s64) data_ov005_02165f1c * x + 0x800) >> 12), &spC, &sp18, &sp0);
    func_020dc4bc(func_02044980(0), arg0 + 0xBC, &sp0, &spC);
    x = func_02028120(func_01ffdb08((*(Qq **) (arg0 + 0x214))->f0));
    if (((Obj *) arg0)->unk_c0 < (s32) (((s64) data_ov005_02165f14 * x + 0x800) >> 12)) {
        x                      = func_02028120(func_01ffdb08((*(Qq **) (arg0 + 0x214))->f0));
        ((Obj *) arg0)->unk_c0 = (s32) (((s64) data_ov005_02165f14 * x + 0x800) >> 12);
    }
    if (((G *) data_02159e94)->f84 & 2) {
        func_0208b9c8(arg0 + 0x190, 5);
    }
    sp24 = data_ov005_02165f2c;
    func_020a7fdc(arg0, arg0 + 0xC8);
    func_020c2be8(arg0 + 0xC8, &sp24, 0x2AAB);
    if (q->f8 != 0) {
        sp24.x = 0;
        sp24.y = 0x1000;
        sp24.z = 0;
        func_020c2be8(arg0 + 0xC8, &sp24, 0xEAAB);
    } else {
        sp24.x = 0;
        sp24.y = 0x1000;
        sp24.z = 0;
        func_020c2be8(arg0 + 0xC8, &sp24, 0x1555);
    }
    if ((((G *) data_02159e94)->f84 & 1) &&
        (((G *) data_02159e94)->f94 > data_ov005_02165f10 || ((G *) data_02159e94)->f98 > data_ov005_02165f10)) {
        sp30 = *(V3 *) (((G *) data_02159e94)->f1c + 0x30);
        sp3C = ((G *) data_02159e94)->f9c;
        r6   = func_ov005_02162878(&sp30, &sp3C);
        func_ov005_021627bc();
        if (r6 == 0) {
            q->f4->f1c |= 2;
            return;
        }
        sp48 = *(V3 *) (((G *) data_02159e94)->f1c + 0x48);
        x    = func_02028120(func_01ffdb08((*(Qq **) (arg0 + 0x214))->f0));
        func_01ff832c((s32) (((s64) data_ov005_02165f14 * x + 0x800) >> 12), &sp48, (V3 *) (arg0 + 0xBC), &sp48);
        q->f4->f1c &= ~2;
        {
            Pp *p    = q->f4;
            p->f20.x = sp48.x + (*p->f18)[1];
            p->f20.y = sp48.y + (*p->f18)[2];
            p->f20.z = sp48.z + (*p->f18)[3];
        }
        func_0208b3dc(arg0 + 0x190, 6,
                      ((G *) data_02159e94)->f94 * ((G *) data_02159e94)->f94 +
                          ((G *) data_02159e94)->f98 * ((G *) data_02159e94)->f98);
        return;
    }
    q->f4->f1c |= 2;
}
