#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s32 m[9];
} Mtx33;

extern u8 data_02152cd8[];
extern void *data_02159444;
extern const s64 data_02126728;

s32 func_02044ca0(s16 arg0);
void func_02067e68(Vec *arg0, Vec *arg1, Vec *arg2);
s32 func_02006a30(Vec *arg0, Vec *arg1);
void func_02067e34(Vec *arg0, Vec *arg1, Vec *arg2);
void func_02067d04(const Vec *arg0, const Vec *arg1, Vec *arg2);

void func_020eed7c(Obj *arg0, Mtx33 *arg1) {
    Vec a;
    Vec d;
    Vec b;
    Vec c;

    func_02044ca0(arg0->unk_9c);
    a.x = ((Unk1 *) data_02152cd8)->unk_4c;
    a.y = ((Unk1 *) data_02152cd8)->unk_58;
    a.z = ((Unk1 *) data_02152cd8)->unk_64;
    a.x >>= 2;
    a.y >>= 2;
    a.z >>= 2;
    b   = *(Vec *) (((Unk2 *) data_02159444)->unk_1c + 0x48);
    c.x = b.x >> 2;
    c.y = b.y >> 2;
    c.z = b.z >> 1;
    func_02067e68(&b, &a, &b);
    if ((s64) b.x * b.x + (s64) b.y * b.y + (s64) b.z * b.z >= data_02126728) {
        func_02006a30(&b, &b);
    }
    d.x = 0;
    d.y = 0x1000;
    d.z = 0;
    func_02067e34(&d, &c, &d);
    if ((s64) d.x * d.x + (s64) d.y * d.y + (s64) d.z * d.z >= data_02126728) {
        func_02006a30(&d, &d);
    }
    func_02067d04(&d, &b, &a);
    func_02067d04(&a, &d, &b);
    arg1->m[0] = a.x;
    arg1->m[1] = a.y;
    arg1->m[2] = a.z;
    arg1->m[3] = d.x;
    arg1->m[4] = d.y;
    arg1->m[5] = d.z;
    arg1->m[6] = b.x;
    arg1->m[7] = b.y;
    arg1->m[8] = b.z;
}
