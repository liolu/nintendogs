/* compiler: 1.2/b56 */
/* func_ov906_0215ed28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 w[6];
} Vec6;

extern const Vec6 data_ov005_02160824;
extern s16 data_02126ac8[];
extern u8 *data_021554c8;
extern u8 *data_0214a674;

typedef struct Obj {
    u16 unk0;
    u16 unk2;
    u16 rot;
    u16 unk6;
    Vec3 pos;
} Obj;

extern Obj *func_0203f948(u8 *p);
extern void func_0209924c(Vec3 *a, Vec3 *b, Vec3 *c);
extern int func_02013600(Vec3 *a, Vec3 *b, Vec3 *c);
extern s32 func_0201349c(Vec3 *a, Vec3 *b);
extern void func_02042854(u8 *p);
extern s32 func_02040934(u8 *p, int a);
extern int func_0203178c(u8 *p, int a);
extern void func_02041370(u8 *p, int a);
extern void func_02047c30(u8 *p, int a);
extern void func_ov005_0215b234(u8 *p, Obj *a, int b, int c);
extern void func_ov005_0215bda0(u8 *p);

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 GetRange(s32 n) {
    Vec6 t = data_ov005_02160824;
    return Mul(t.w[n], t.w[n]);
}

void func_ov005_02159790(u8 *p) {
    Vec3 front;
    Vec3 side;
    Vec3 diff;
    Obj *obj;
    s32 dist;
    s32 max;
    s32 range;
    BOOL near;
    s32 i;
    s32 sn;
    s32 cs;
    obj   = func_0203f948(p);
    dist  = 0;
    max   = 0;
    range = 0;
    near  = 0;
    if (obj != 0) {
        i                     = obj->rot >> 4;
        sn                    = data_02126ac8[i * 2];
        cs                    = data_02126ac8[i * 2 + 1];
        range                 = GetRange(*(s16 *) (p + 0xfc) - 17);
        *(Vec3 *) (p + 0x26c) = obj->pos;
        front.x               = sn;
        front.y               = 0;
        front.z               = cs;
        side.x                = -cs;
        side.y                = 0;
        side.z                = sn;
        max                   = 0x90000;
        func_0209924c(&obj->pos, (Vec3 *) (p + 0x2a0), &diff);
        if (func_02013600(&diff, &front, &side) == 0) {
            near = 1;
        }
        if ((*(u16 *) (data_021554c8 + 0x84) & 1) != 0) {
            dist                  = func_0201349c((Vec3 *) (p + 0x26c), (Vec3 *) (p + 0x2a0));
            *(Vec3 *) (p + 0x26c) = *(Vec3 *) (data_0214a674 + 0x70);
            func_02042854(p);
            func_02040934(p, 0x310);
        } else {
            func_02042854(p);
            dist = func_02040934(p, 0x310);
        }
        func_02041370(p, func_0203178c(p, 1));
    }
    if (near && dist < range) {
        func_02047c30(p, 0x4e8);
        return;
    }
    if (dist > max) {
        func_ov005_0215b234(p, obj, 0, 1);
        func_ov005_0215bda0(p);
    }
}
