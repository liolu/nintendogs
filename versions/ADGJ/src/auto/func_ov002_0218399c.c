/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02188db0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef struct {
    fx32 x;
    fx32 y;
    fx32 z;
} VecFx32;

typedef struct {
    u8 pad_0[0x48];
    VecFx32 dir;
} Cam;

typedef struct {
    u8 pad_0[0x1c];
    Cam *cam;
    u8 pad_20[0x74];
    fx32 unk_94;
    fx32 unk_98;
} Game;

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x96];
    u8 unk_a2;
    u8 pad_a3[0x16];
    u8 unk_b9;
    u8 pad_ba[0x42];
    u16 unk_fc;
    u8 pad_fe[0x2c];
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x172];
    VecFx32 unk_2a0;
    u8 pad_2ac[0x4];
    VecFx32 unk_2b0;
    u8 pad_2bc[0x38];
    VecFx32 unk_2f4;
    u8 pad_300[0xc];
    VecFx32 unk_30c[15];
    u8 pad_3c0[0x4];
    VecFx32 unk_3c4;
    u8 pad_3d0[0x8];
    VecFx32 unk_3d8;
    VecFx32 unk_3e4[15];
} Dog;

extern Game *data_021554c8;
typedef struct World World;
extern World *data_0214a670;
extern u32 *data_0214a674;

extern void func_02031820(Dog *dog, s32 a, s32 b);
extern void func_ov002_02186c30(Dog *dog, s32 a);
extern void func_ov002_0218665c(Dog *dog);
extern void func_020cdcec(World *w, VecFx32 *a, VecFx32 *b);
extern void func_0209924c(const VecFx32 *a, const VecFx32 *b, VecFx32 *out);
extern fx32 func_02031a70(Dog *dog);
extern fx32 func_02098c44(fx32 x);
extern fx32 func_02098cb0(fx32 a, fx32 b);
extern void func_01ff832c(fx32 s, const VecFx32 *a, const VecFx32 *b, VecFx32 *out);
extern BOOL func_020cdbf8(World *w, VecFx32 *a, fx32 r);
extern BOOL func_02033198(Dog *dog, s32 a);
extern void func_02047c30(Dog *dog, s16 v);

void func_ov002_0218399c(Dog *dog, s32 mode, s32 idx) {
    VecFx32 dir;
    VecFx32 d;
    fx32 len2;
    fx32 r;
    VecFx32 *pos;
    s32 off;
    struct {
        VecFx32 *p;
    } Q;

    func_02031820(dog, 5, 10);
    func_ov002_02186c30(dog, 1);
    dog->unk_12a = 0;
    {
        fx32 ax = data_021554c8->unk_98;
        fx32 ay = data_021554c8->unk_94;
        if (ax <= 0) {
            ax = -ax;
        }
        if (ay <= 0) {
            ay = -ay;
        }
        if (ay + ax > 2) {
            dog->unk_12c = 12;
        } else if (dog->unk_12c != 0) {
            dog->unk_12c--;
        }
    }
    func_ov002_0218665c(dog);
    dog->unk_a2 = 1;
    dir         = data_021554c8->cam->dir;
    off         = (s16) idx * 12;
    Q.p         = dog->unk_30c;
    pos         = dog->unk_3e4;
    Q.p         = (VecFx32 *) ((u8 *) Q.p + off);
    pos         = (VecFx32 *) ((u8 *) pos + off);
    func_020cdcec(data_0214a670, pos, Q.p);
    func_0209924c((VecFx32 *) ((u8 *) dog + 0x3e4 + off), &dog->unk_2f4, &d);
    len2 = ((fx32) (((s64) (d.z) * (d.z) + 0x800) >> 12)) +
           (((fx32) (((s64) (d.x) * (d.x) + 0x800) >> 12)) + ((fx32) (((s64) (d.y) * (d.y) + 0x800) >> 12)));
    r = ((fx32) (((s64) (func_02031a70(dog)) * (0x19a0) + 0x800) >> 12));
    if (len2 < ((fx32) (((s64) r * (r) + 0x800) >> 12))) {
        func_01ff832c(func_02098cb0(r, func_02098c44(len2)), &d, &dog->unk_2f4, pos);
    }
    func_01ff832c(((fx32) (((s64) (func_02031a70(dog)) * (-10250) + 0x800) >> 12)), &dir, &dog->unk_2a0, &d);
    func_020cdcec(data_0214a670, &dog->unk_3d8, &d);
    if ((*(vu16 *) 0x04000304 & 0x8000) >> 15 == 0) {
        fx32 a = func_02031a70(dog);
        fx32 b = func_02031a70(dog);
        fx32 s = ((fx32) (((s64) b * (a) + 0x800) >> 12));
        if (func_020cdbf8(data_0214a670, Q.p, ((fx32) (((s64) s * (0x334) + 0x800) >> 12)))) {
            goto THEN;
        }
    }
    {
        u32 v          = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = v;
        if ((u16) ((v << 16) >> 30) == 0) {
            func_02047c30(dog, mode + 0x13d);
        } else {
            func_02047c30(dog, mode + 0xec);
        }
    }
    return;
THEN:
    if (func_02033198(dog, mode)) {
        return;
    }
    if (*(u16 *) ((u8 *) dog + 0x10a) <= 200) {
        return;
    }
    switch (mode) {
        case 1:
            func_02047c30(dog, idx + 0x161);
            return;
        case 3:
            func_02047c30(dog, idx + 0x163);
            return;
        case 4:
            func_02047c30(dog, idx + 0x165);
            return;
        default:
            func_02047c30(dog, mode + 0x13d);
            return;
    }
}
