#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;
void func_020c606c(Obj *arg0) {
    volatile struct S {
        s32 f0, f4;
    } sp0;

    sp0.f0                         = 0;
    sp0.f4                         = 0;
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
}
