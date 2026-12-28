/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02188db0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef struct {
    fx32 x, y, z;
} VecFx32;

typedef struct {
    u8 unk_00[0x48];
    VecFx32 dir;            /* 0x48 */
} Cam;

typedef struct {
    u8 unk_00[0x1c];
    Cam *cam;               /* 0x1c */
    u8 unk_20[0x74];
    fx32 f94;               /* 0x94 */
    fx32 f98;               /* 0x98 */
} Game;

typedef struct {
    u8 unk_00[0xb9];
    u8 fb9;                 /* 0x0b9 */
    u8 unk_ba[0x42];
    u16 ffc;                /* 0x0fc */
    u8 unk_fe[0x1e];
    u16 f11c;               /* 0x11c */
    u16 f11e;               /* 0x11e */
    u8 unk_120[0x180];
    VecFx32 f2a0;           /* 0x2a0 */
    u8 pad2ac[0x30];
    VecFx32 f2dc;           /* 0x2dc */
    VecFx32 f2e8;           /* 0x2e8 */
    VecFx32 f2f4[15];       /* 0x2f4 */
    VecFx32 f3b0x;          /* 0x3a8 */
    VecFx32 f3b4;           /* 0x3b4 */
    VecFx32 f3c0[15];       /* 0x3c0 */
} Dog;

extern Game *data_021538d8;
typedef struct World World;
extern World *data_0214b900;
extern u32 *data_0214b904;

extern void func_02027ed0(Dog *dog, s32 a, s32 b);
extern void func_ov003_02187fc0(Dog *dog, s32 a);
extern void func_ov003_021879ec(Dog *dog);
extern void func_020a82c4(World *w, VecFx32 *a, VecFx32 *b);
extern void func_02067890(const VecFx32 *a, const VecFx32 *b, VecFx32 *out);
extern fx32 func_02028120(Dog *dog);
extern fx32 func_02067288(fx32 x);
extern fx32 func_020672f4(fx32 a, fx32 b);
extern void func_01ff832c(fx32 s, const VecFx32 *a, const VecFx32 *b, VecFx32 *out);
extern BOOL func_020a81d0(World *w, VecFx32 *a, fx32 r);
extern BOOL func_02029858(Dog *dog, s32 a);
extern void func_0203e4e8(Dog *dog, s16 v);

void func_ov003_02184d20(Dog *dog, s32 mode, s32 idx) {
    VecFx32 dir;
    VecFx32 d;
    fx32 len2;
    fx32 r;
    VecFx32 *pos;
    s32 off;
    struct {
        VecFx32 *p;
    } Q;

    func_02027ed0(dog, 5, 10);
    func_ov003_02187fc0(dog, 1);
    dog->f11c = 0;
    {
        fx32 ax = data_021538d8->f98;
        fx32 ay = data_021538d8->f94;
        if (ax <= 0) {
            ax = -ax;
        }
        if (ay <= 0) {
            ay = -ay;
        }
        if (ay + ax > 2) {
            dog->f11e = 12;
        } else if (dog->f11e != 0) {
            dog->f11e--;
        }
    }
    func_ov003_021879ec(dog);
    dog->fb9 = 1;
    dir      = data_021538d8->cam->dir;
    off      = (s16) idx * 12;
    Q.p      = dog->f2f4;
    pos      = dog->f3c0;
    Q.p      = (VecFx32 *) ((u8 *) Q.p + off);
    pos      = (VecFx32 *) ((u8 *) pos + off);
    func_020a82c4(data_0214b900, pos, Q.p);
    func_02067890((VecFx32 *) ((u8 *) dog + 0x3c0 + off), &dog->f2dc, &d);
    len2 = ((fx32) (((s64) (d.z) * (d.z) + 0x800) >> 12)) +
           (((fx32) (((s64) (d.x) * (d.x) + 0x800) >> 12)) + ((fx32) (((s64) (d.y) * (d.y) + 0x800) >> 12)));
    r = ((fx32) (((s64) (func_02028120(dog)) * (0x19a0) + 0x800) >> 12));
    if (len2 < ((fx32) (((s64) r * (r) + 0x800) >> 12))) {
        func_01ff832c(func_020672f4(r, func_02067288(len2)), &d, &dog->f2dc, pos);
    }
    func_01ff832c(((fx32) (((s64) (func_02028120(dog)) * (-10250) + 0x800) >> 12)), &dir, &dog->f2a0, &d);
    func_020a82c4(data_0214b900, &dog->f3b4, &d);
    if ((*(vu16 *) 0x04000304 & 0x8000) >> 15 == 0) {
        fx32 a = func_02028120(dog);
        fx32 b = func_02028120(dog);
        fx32 s = ((fx32) (((s64) b * (a) + 0x800) >> 12));
        if (func_020a81d0(data_0214b900, Q.p, ((fx32) (((s64) s * (0x334) + 0x800) >> 12)))) {
            goto THEN;
        }
    }
    {
        u32 v          = *data_0214b904 * 0x10dcd + 1;
        *data_0214b904 = v;
        if ((u16) ((v << 16) >> 30) == 0) {
            func_0203e4e8(dog, mode + 0x13d);
        } else {
            func_0203e4e8(dog, mode + 0xec);
        }
    }
    return;
THEN:
    if (func_02029858(dog, mode)) {
        return;
    }
    if (dog->ffc <= 200) {
        return;
    }
    switch (mode) {
        case 1:
            func_0203e4e8(dog, idx + 0x161);
            return;
        case 3:
            func_0203e4e8(dog, idx + 0x163);
            return;
        case 4:
            func_0203e4e8(dog, idx + 0x165);
            return;
        default:
            func_0203e4e8(dog, mode + 0x13d);
            return;
    }
}
