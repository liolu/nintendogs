#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0c;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    s32 f28;
} T;

extern void func_02071078(s32);
extern void func_0206c24c(s32, s32, s32);
extern void func_0207fa40(s32, s32);
extern s32 func_02070c50(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 func_020710d8(s32 a0, u32 a1, s32 a2, s32 a3, s32 a4) {
    func_02071078(0);
    if (data_0214e60c != 0) {
        return 0;
    }
    {
        volatile s32 zero = 0;

        func_0206c24c(zero, a0, a1);
    }
    func_0207fa40(a0, a1);
    return func_02070c50(0, a0, a0 + (a1 >> 1), a1 >> 1, a2, 0, 0, 1, a3, a4, 0, 0x7F, 0, 0, 0);
}
