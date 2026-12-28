#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

s32 func_020ee62c(Obj *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;

    temp_r2 = arg0->unk_00;
    if (temp_r2 > arg1) {
        return 1;
    }
    temp_r3 = 0 - arg1;
    if (temp_r2 < temp_r3) {
        return 1;
    }
    temp_r2_2 = arg0->unk_04;
    if (temp_r2_2 > arg1) {
        return 1;
    }
    if (temp_r2_2 < temp_r3) {
        return 1;
    }
    temp_r0 = arg0->unk_08;
    if (temp_r0 > arg1) {
        return 1;
    }
    if (temp_r0 < temp_r3) {
        return 1;
    }
    return 0;
}
