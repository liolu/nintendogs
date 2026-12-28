#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x50];
    s32 unk_50;
    u8 unk_54[0x8];
    s32 unk_5c;
    u8 unk_60[0x8];
    s32 unk_68;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} M2C_Vec3;

extern M2C_Vec3 data_0213d750;
void func_0201d9e0(M2C_UNK, M2C_Vec3 *);
void func_01ffdde8(M2C_UNK, void *, M2C_UNK, M2C_UNK);

void func_0201d93c(Unk1 *arg0, s32 arg1, s32 arg2) {
    M2C_Vec3 w;
    M2C_Vec3 v = data_0213d750;
    s32 val;

    func_0201d9e0(arg1, &v);
    w.x = ((Obj *) &data_02155668)->unk_50;
    w.y = ((Obj *) &data_02155668)->unk_5c;
    w.z = ((Obj *) &data_02155668)->unk_68;
    val = (s32) (((s64) M2C_FIELD(arg0->unk_9e8, s32 *, 8) * -164 + 0x800) >> 12);
    func_01ffdde8(val, &w, arg1, arg2);
}
