#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

s32 func_0206823c(Unk1 *arg0, Unk2 *arg1, Obj *arg2) {
    s32 temp_r0;

    arg2->unk_00 = (s32) (arg0->unk_00 - arg1->unk_00);
    arg2->unk_04 = (s32) (arg0->unk_04 - arg1->unk_04);
    temp_r0                   = arg0->unk_08 - arg1->unk_08;
    arg2->unk_08 = temp_r0;
    return temp_r0;
}
