#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_02085334(Unk1 *arg0, s32 arg1, Obj *arg2) {
    arg2->unk_00 = (s32) (arg2->unk_00 + arg0->unk_00);
    arg2->unk_04 = (s32) (arg2->unk_04 + arg0->unk_02);
    arg2->unk_08 = (s32) (arg2->unk_08 + arg0->unk_04);
}
