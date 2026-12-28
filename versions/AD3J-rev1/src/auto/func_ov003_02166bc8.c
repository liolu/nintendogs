/* compiler: 1.2/base */
/* func_ov004_0216afec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

extern u32 *data_0214b484;
extern void func_02038ef8(int);
extern void func_0202761c(int, int);
extern int func_02035268(int, int);
extern int func_02035294(int, int);
extern void func_02036fbc(int, int);
extern int func_020351a0(int);
extern void func_ov003_02166e5c(int);
extern s32 func_020280ec(int);
extern void func_02024ec0(int, int, u32);

int func_ov003_02166bc8(int param_1, int param_2) {
    s32 uVar2;
    u32 counter;
    s64 prod;

    if (param_2 != 0) {
        switch (*(u32 *) (param_1 + 0x490)) {
            case 1:
            case 2:
                goto LAB_B;
            case 6:
                goto LAB_C;
            case 7:
            case 8:
                goto LAB_D;
        }

        func_02038ef8(param_1);
        func_0202761c(param_2, param_1 + 0x278);
        *(Triple *) (param_1 + 0x3d8) = *(Triple *) (param_1 + 0x278);
        if (func_02035268(param_1, 13) != 0) {
            func_02036fbc(param_1, 0x300);
        }
        if (func_020351a0(param_1) != 0) {
            func_ov003_02166e5c(param_1);
        }
        return 0;

    LAB_B:
        func_0202761c(param_2, param_1 + 0x3d8);
        counter        = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = counter;
        if ((u16) ((u32) (u16) counter * 80 >> 16) == 0) {
            func_ov003_02166e5c(param_1);
        }
        return 1;

    LAB_C:
        func_02038ef8(param_1);
        func_0202761c(param_2, param_1 + 0x278);
        *(Triple *) (param_1 + 0x3d8) = *(Triple *) (param_1 + 0x278);
        if (func_02035294(param_1, 3) != 0) {
            func_02036fbc(param_1, 0x300);
        }
        if (func_020351a0(param_1) != 0) {
            func_ov003_02166e5c(param_1);
        }
        return 0;

    LAB_D:
        func_02038ef8(param_1);
        func_0202761c(param_2, param_1 + 0x278);
        *(Triple *) (param_1 + 0x3d8) = *(Triple *) (param_1 + 0x278);
        if (func_02035294(param_1, 3) != 0) {
            func_02036fbc(param_1, 0x300);
        }
        if (*(u32 *) (param_1 + 0x490) == 7) {
            uVar2 = func_020280ec(param_1);
            prod  = (s64) uVar2 * 0x1eb;
            func_02024ec0(param_1, 1, (u32) ((prod + 0x800) >> 12));
        } else {
            uVar2 = func_020280ec(param_1);
            prod  = (s64) uVar2 * 0x1eb;
            func_02024ec0(param_1, 1, -(u32) ((prod + 0x800) >> 12));
        }
        if (func_020351a0(param_1) != 0) {
            func_ov003_02166e5c(param_1);
        }
        return 0;
    }
    return 0;
}
