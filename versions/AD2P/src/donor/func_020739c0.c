/* compiler: 1.2/base */
/* func_0207326c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u64 func_02073978(int p);
extern void func_02088540(int *a, u32 b);
extern void func_02073904(u32 *a, int b);
extern void func_02073ad0(int p);
extern u32 data_0215267c;
extern u32 data_021521c0;

void func_020739c0(int param_1) {
    s32 t;
    u32 extraout_r1;

    t = (*(int *) (param_1 + 0x10c) << 0x1f) >> 0x1f;
    if (t != 0) {
        extraout_r1 = (u32) (func_02073978(param_1) >> 32);
        func_02088540((int *) (param_1 + 0x5c), extraout_r1);
        func_02073904((u32 *) &data_0215267c, param_1);
        if (data_021521c0 != 0) {
            func_02073904((u32 *) (data_021521c0 + 0x4ac), param_1);
        }
        func_02073ad0(param_1);
        return;
    }
}
