#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern void *data_0215a064;
extern s32 func_02044980(s16 arg0);
extern void func_0206810c(Vec3 *a, Vec3 *b, Vec3 *c);
void func_020a7fdc(Obj *arg0, Unk2 *arg1) {
    Vec3 a;
    Vec3 b;
    Vec3 c;

    func_02044980(arg0->unk_9c);
    c   = *(Vec3 *) (((Unk1 *) data_0215a064)->unk_1c + 0x48);
    c.x = -c.x;
    c.y = -c.y;
    c.z = -c.z;
    b.x = 0;
    b.y = 0x1000;
    b.z = 0;
    func_0206810c(&b, &c, &a);
    func_0206810c(&a, &b, &c);
    arg1->unk_00  = a.x;
    arg1->unk_04  = a.y;
    arg1->unk_08  = a.z;
    arg1->unk_0c  = b.x;
    arg1->unk_10 = b.y;
    arg1->unk_14 = b.z;
    arg1->unk_18 = c.x;
    arg1->unk_1c = c.y;
    arg1->unk_20 = c.z;
}
