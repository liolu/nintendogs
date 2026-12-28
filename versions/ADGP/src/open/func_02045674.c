#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

s32 func_02036578(s32);
void func_02039448(s32);
void func_02027654(void *, void *);
void func_02037450(s32, M2C_UNK);
s32 func_02028124(s32);
void func_0202508c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02035770(void *, s32);
void func_0202fcc0(s32);

void func_02045674(s32 arg0) {
    s32 temp;
    s32 d;

    temp = func_02036578(arg0);
    if (temp != 0) {
        func_02039448(arg0);
        func_02027654((void *) temp, (void *) (arg0 + 0x278));
        *(M2C_S12 *) (arg0 + 0x3B4) = *(M2C_S12 *) (arg0 + 0x278);
        func_02037450(arg0, 0x300);
    }
    d = (s32) (((s64) func_02028124(arg0) * -630 + 0x800) >> 12);
    func_0202508c(arg0, 5, 0x11, d);
    if (func_02035770((void *) arg0, 0x1A) != 0) {
        func_0202fcc0(arg0);
    }
}
