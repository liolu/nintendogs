#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;
void func_02117060(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_0211993c(s32 arg0, Obj *arg1) {
    typedef struct {
        s32 a;
        s32 b;
        s32 c;
    } Vec3;

    func_02117060(arg0, arg0 + 0xC, (s32) arg1 + 0x1C, (s32) arg1 + 0x18, (s32) arg1 + 0x1A);
    *(Vec3 *) ((s32) arg1 + 0)   = *(Vec3 *) (arg0 + 0xC);
    *(Vec3 *) ((s32) arg1 + 0xC) = *(Vec3 *) (arg0 + 0x18);
    arg1->unk_20                 = ((Unk1 *) arg0)->unk_24;
}
