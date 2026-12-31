/* compiler: 1.2/base */
#include "m2c.h"

extern void func_02114cec(s32 screen, s32 cell, s32 a);
extern void func_02114dfc(s32 screen, s32 cell, s32 a);

void func_0210ef08(s32 flag, s32 page) {
    switch (page) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 8:
        case 9:
        case 10:
        case 11:
            func_02114cec(2, 6, flag);
            func_02114cec(2, 8, flag);
            func_02114cec(2, 7, flag);
            func_02114cec(2, 9, flag);
            func_02114cec(2, 10, !flag);
            func_02114cec(2, 11, !flag);
            func_02114dfc(2, 6, 0);
            func_02114dfc(2, 7, 0);
            func_02114dfc(2, 10, 0);
            break;
        case 5:
        case 6:
        case 7:
            func_02114cec(2, 0, flag);
            func_02114cec(2, 2, flag);
            func_02114cec(2, 1, flag);
            func_02114cec(2, 3, flag);
            func_02114cec(2, 4, !flag);
            func_02114cec(2, 5, !flag);
            func_02114dfc(2, 0, 0);
            func_02114dfc(2, 1, 0);
            func_02114dfc(2, 4, 0);
            break;
    }
}
