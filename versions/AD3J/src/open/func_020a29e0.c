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

extern void func_020a2980(s32);
extern void func_0209dc08(s32, s32, s32);
extern void func_020b04cc(s32, s32);
extern s32 func_020a2558(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 func_020a29e0(s32 a0, u32 a1, s32 a2, s32 a3, s32 a4) {
    func_020a2980(0);
    if (data_02151a04 != 0) {
        return 0;
    }
    {
        volatile s32 zero = 0;

        func_0209dc08(zero, a0, a1);
    }
    func_020b04cc(a0, a1);
    return func_020a2558(0, a0, a0 + (a1 >> 1), a1 >> 1, a2, 0, 0, 1, a3, a4, 0, 0x7F, 0, 0, 0);
}
