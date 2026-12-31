/* compiler: 1.2/b56 */
/* func_ov906_0215ed28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 w[6];
} Vec6;

extern const Vec6 data_ov005_021619e4;
extern s16 data_02124ae0[];
extern u8 *data_02153720;
extern u8 *data_0214b484;

typedef struct Obj {
    u16 unk0;
    u16 unk2;
    u16 rot;
    u16 unk6;
    Vec3 pos;
} Obj;

extern Obj *func_02035fd0(u8 *p);
extern void func_02069634(Vec3 *a, Vec3 *b, Vec3 *c);
extern int func_02009c88(Vec3 *a, Vec3 *b, Vec3 *c);
extern s32 func_02009b24(Vec3 *a, Vec3 *b);
extern void func_02038edc(u8 *p);
extern s32 func_02036fbc(u8 *p, int a);
extern int func_02027e14(u8 *p, int a);
extern void func_020379f8(u8 *p, int a);
extern void func_0203e2b8(u8 *p, int a);
extern void func_ov005_0215c3f4(u8 *p, Obj *a, int b, int c);
extern void func_ov005_0215cf60(u8 *p);

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 GetRange(s32 n) {
    Vec6 t = data_ov005_021619e4;
    return Mul(t.w[n], t.w[n]);
}

void func_ov005_0215a950(u8 *p) {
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
    obj   = func_02035fd0(p);
    dist  = 0;
    max   = 0;
    range = 0;
    near  = 0;
    if (obj != 0) {
        i                     = obj->rot >> 4;
        sn                    = data_02124ae0[i * 2];
        cs                    = data_02124ae0[i * 2 + 1];
        range                 = GetRange(*(s16 *) (p + 0xfc) - 17);
        *(Vec3 *) (p + 0x26c) = obj->pos;
        front.x               = sn;
        front.y               = 0;
        front.z               = cs;
        side.x                = -cs;
        side.y                = 0;
        side.z                = sn;
        max                   = 0x90000;
        func_02069634(&obj->pos, (Vec3 *) (p + 0x2a0), &diff);
        if (func_02009c88(&diff, &front, &side) == 0) {
            near = 1;
        }
        if ((*(u16 *) (data_02153720 + 0x84) & 1) != 0) {
            dist                  = func_02009b24((Vec3 *) (p + 0x26c), (Vec3 *) (p + 0x2a0));
            *(Vec3 *) (p + 0x26c) = *(Vec3 *) (data_0214b484 + 0x70);
            func_02038edc(p);
            func_02036fbc(p, 0x310);
        } else {
            func_02038edc(p);
            dist = func_02036fbc(p, 0x310);
        }
        func_020379f8(p, func_02027e14(p, 1));
    }
    if (near && dist < range) {
        func_0203e2b8(p, 0x4e8);
        return;
    }
    if (dist > max) {
        func_ov005_0215c3f4(p, obj, 0, 1);
        func_ov005_0215cf60(p);
    }
}
