#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

s32 func_020365e8(s32);
void func_020394b8(s32);
void func_020276c4(void *, void *);
void func_020374c0(s32, M2C_UNK);
s32 func_02028194(s32);
void func_020250fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020357e0(void *, s32);
void func_0202fd30(s32);

void func_020456e4(s32 arg0) {
    s32 temp;
    s32 d;

    temp = func_020365e8(arg0);
    if (temp != 0) {
        func_020394b8(arg0);
        func_020276c4((void *) temp, (void *) (arg0 + 0x278));
        *(M2C_S12 *) (arg0 + 0x3B4) = *(M2C_S12 *) (arg0 + 0x278);
        func_020374c0(arg0, 0x300);
    }
    d = (s32) (((s64) func_02028194(arg0) * -630 + 0x800) >> 12);
    func_020250fc(arg0, 5, 0x11, d);
    if (func_020357e0((void *) arg0, 0x1A) != 0) {
        func_0202fd30(arg0);
    }
}
