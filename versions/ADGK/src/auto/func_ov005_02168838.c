/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

extern s16 data_ov005_0216ad70;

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

extern s32 func_01ffdde8(s32, V3 *, V3 *, V3 *);
extern s32 func_01ffd77c(s16);
extern void func_02022738(s32, V3 *);
extern s32 func_02023200(s32);
extern s32 func_0203fd70(s16);
extern void func_0209e098(void *, s32, s32);
extern void func_0209e684(void *, s32);
extern void func_020bf49c(void *, void *);
extern void func_020da138(void *, V3 *, s32);
extern void func_020ac170(s32, void *, V3 *, V3 *);
extern void func_ov005_0216761c(void);
extern s32 func_ov005_021676d8(V3 *, V3 *);
extern V3 data_ov005_0216ad8c;

void func_ov005_02168838(u8 *arg0) {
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
    func_0203fd70(((Obj *) arg0)->unk_9c);
    x     = func_01ffd77c(q->f0);
    spC.x = 0;
    spC.y = 0;
    spC.z = 0x1000;
    func_02022738(x, &sp18);
    x = func_02023200(x);
    func_01ffdde8((s32) (((s64) data_ov005_0216ad7c * x + 0x800) >> 12), &spC, &sp18, &sp0);
    func_020ac170(func_0203fd70(0), arg0 + 0xBC, &sp0, &spC);
    x = func_02023200(func_01ffd77c((*(Qq **) (arg0 + 0x214))->f0));
    if (((Obj *) arg0)->unk_c0 < (s32) (((s64) data_ov005_0216ad74 * x + 0x800) >> 12)) {
        x                      = func_02023200(func_01ffd77c((*(Qq **) (arg0 + 0x214))->f0));
        ((Obj *) arg0)->unk_c0 = (s32) (((s64) data_ov005_0216ad74 * x + 0x800) >> 12);
    }
    if (((G *) data_0215ca54)->f84 & 2) {
        func_0209e684(arg0 + 0x190, 5);
    }
    sp24 = data_ov005_0216ad8c;
    func_020bf49c(arg0, arg0 + 0xC8);
    func_020da138(arg0 + 0xC8, &sp24, 0x2AAB);
    if (q->f8 != 0) {
        sp24.x = 0;
        sp24.y = 0x1000;
        sp24.z = 0;
        func_020da138(arg0 + 0xC8, &sp24, 0xEAAB);
    } else {
        sp24.x = 0;
        sp24.y = 0x1000;
        sp24.z = 0;
        func_020da138(arg0 + 0xC8, &sp24, 0x1555);
    }
    if ((((G *) data_0215ca54)->f84 & 1) &&
        (((G *) data_0215ca54)->f94 > data_ov005_0216ad70 || ((G *) data_0215ca54)->f98 > data_ov005_0216ad70)) {
        sp30 = *(V3 *) (((G *) data_0215ca54)->f1c + 0x30);
        sp3C = ((G *) data_0215ca54)->f9c;
        r6   = func_ov005_021676d8(&sp30, &sp3C);
        func_ov005_0216761c();
        if (r6 == 0) {
            q->f4->f1c |= 2;
            return;
        }
        sp48 = *(V3 *) (((G *) data_0215ca54)->f1c + 0x48);
        x    = func_02023200(func_01ffd77c((*(Qq **) (arg0 + 0x214))->f0));
        func_01ffdde8((s32) (((s64) data_ov005_0216ad74 * x + 0x800) >> 12), &sp48, (V3 *) (arg0 + 0xBC), &sp48);
        q->f4->f1c &= ~2;
        {
            Pp *p    = q->f4;
            p->f20.x = sp48.x + (*p->f18)[1];
            p->f20.y = sp48.y + (*p->f18)[2];
            p->f20.z = sp48.z + (*p->f18)[3];
        }
        func_0209e098(arg0 + 0x190, 6,
                      ((G *) data_0215ca54)->f94 * ((G *) data_0215ca54)->f94 +
                          ((G *) data_0215ca54)->f98 * ((G *) data_0215ca54)->f98);
        return;
    }
    q->f4->f1c |= 2;
}
