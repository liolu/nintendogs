#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

s32 func_02031648(s32);
void func_02034518(s32);
void func_02022724(void *, void *);
void func_02032520(s32, M2C_UNK);
s32 func_020231f4(s32);
void func_0202015c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02030840(void *, s32);
void func_0202ad90(s32);

void func_02040744(s32 arg0) {
    s32 temp;
    s32 d;

    temp = func_02031648(arg0);
    if (temp != 0) {
        func_02034518(arg0);
        func_02022724((void *) temp, (void *) (arg0 + 0x278));
        *(M2C_S12 *) (arg0 + 0x3B4) = *(M2C_S12 *) (arg0 + 0x278);
        func_02032520(arg0, 0x300);
    }
    d = (s32) (((s64) func_020231f4(arg0) * -630 + 0x800) >> 12);
    func_0202015c(arg0, 5, 0x11, d);
    if (func_02030840((void *) arg0, 0x1A) != 0) {
        func_0202ad90(arg0);
    }
}
