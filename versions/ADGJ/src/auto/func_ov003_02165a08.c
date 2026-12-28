/* compiler: 1.2/base */
/* func_ov004_0216afec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

extern u32 *data_0214a674;
extern void func_02042870(int);
extern void func_02030f94(int, int);
extern int func_0203ebe0(int, int);
extern int func_0203ec0c(int, int);
extern void func_02040934(int, int);
extern int func_0203eb18(int);
extern void func_ov003_02165c9c(int);
extern s32 func_02031a64(int);
extern void func_0202e838(int, int, u32);

int func_ov003_02165a08(int param_1, int param_2) {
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

        func_02042870(param_1);
        func_02030f94(param_2, param_1 + 0x278);
        *(Triple *) (param_1 + 0x3d8) = *(Triple *) (param_1 + 0x278);
        if (func_0203ebe0(param_1, 13) != 0) {
            func_02040934(param_1, 0x300);
        }
        if (func_0203eb18(param_1) != 0) {
            func_ov003_02165c9c(param_1);
        }
        return 0;

    LAB_B:
        func_02030f94(param_2, param_1 + 0x3d8);
        counter        = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = counter;
        if ((u16) ((u32) (u16) counter * 80 >> 16) == 0) {
            func_ov003_02165c9c(param_1);
        }
        return 1;

    LAB_C:
        func_02042870(param_1);
        func_02030f94(param_2, param_1 + 0x278);
        *(Triple *) (param_1 + 0x3d8) = *(Triple *) (param_1 + 0x278);
        if (func_0203ec0c(param_1, 3) != 0) {
            func_02040934(param_1, 0x300);
        }
        if (func_0203eb18(param_1) != 0) {
            func_ov003_02165c9c(param_1);
        }
        return 0;

    LAB_D:
        func_02042870(param_1);
        func_02030f94(param_2, param_1 + 0x278);
        *(Triple *) (param_1 + 0x3d8) = *(Triple *) (param_1 + 0x278);
        if (func_0203ec0c(param_1, 3) != 0) {
            func_02040934(param_1, 0x300);
        }
        if (*(u32 *) (param_1 + 0x490) == 7) {
            uVar2 = func_02031a64(param_1);
            prod  = (s64) uVar2 * 0x1eb;
            func_0202e838(param_1, 1, (u32) ((prod + 0x800) >> 12));
        } else {
            uVar2 = func_02031a64(param_1);
            prod  = (s64) uVar2 * 0x1eb;
            func_0202e838(param_1, 1, -(u32) ((prod + 0x800) >> 12));
        }
        if (func_0203eb18(param_1) != 0) {
            func_ov003_02165c9c(param_1);
        }
        return 0;
    }
    return 0;
}
