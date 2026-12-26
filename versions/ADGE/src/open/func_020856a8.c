#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s16 w;
} Src020856a8;

typedef struct {
    u8 unk_00[0x14];
    s32 x;
    s32 y;
    s32 z;
} Dst020856a8;

void func_020856a8(Unk1 *arg0, Obj *arg1) {
    arg1->unk_14 =
        arg1->unk_14 +
        (s32) (((s64) arg0->unk_0c * (arg0->unk_00 - arg1->unk_14) + 0x800) >>
               12);
    arg1->unk_18 =
        arg1->unk_18 +
        (s32) (((s64) arg0->unk_0c * (arg0->unk_04 - arg1->unk_18) + 0x800) >>
               12);
    arg1->unk_1c =
        arg1->unk_1c +
        (s32) (((s64) arg0->unk_0c * (arg0->unk_08 - arg1->unk_1c) + 0x800) >>
               12);
}
