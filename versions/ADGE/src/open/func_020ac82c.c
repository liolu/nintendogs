#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    u8 unk_bc[0x158];
    s32 unk_214;
} Obj;
void func_02068270(s32 arg0, s32 arg1, s32 arg2);
void func_020ac82c(Obj *arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r2;
    Unk1 *ptr;

    ptr = (Unk1 *) (arg0->unk_214);
    func_02068270((s32) arg0 + 0xBC, arg1, (s32) arg0 + 0xBC);
    temp_r3                      = arg0->unk_b0;
    arg0->unk_b0 = temp_r3 - (s32) (((s64) temp_r3 * data_0213ea64 + 0x800) >> 12);
    temp_r2                      = arg0->unk_b8;
    arg0->unk_b8 = temp_r2 - (s32) (((s64) temp_r2 * data_0213ea64 + 0x800) >> 12);
    arg0->unk_b4 = arg0->unk_b4 + ptr->unk_0c / 2;
}
