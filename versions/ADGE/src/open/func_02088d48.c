#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;
extern s32 data_021541d4;
void func_02088d48(Unk1 *arg0, Obj *arg1) {
    volatile struct S {
        s32 f0, f4;
    } sp0;
    s32 sp4;

    sp0.f0                         = (s32) &data_021541d4;
    sp4                            = arg1->unk_18;
    sp0.f4                         = sp4;
    arg0->unk_00 = (s32) &data_021541d4;
    arg0->unk_04 = sp4;
}
