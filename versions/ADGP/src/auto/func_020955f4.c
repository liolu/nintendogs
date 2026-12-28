/* compiler: 1.2/base */
/* func_0209583c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02095728(u32 a, u32 b, u32 c);
void func_02095758(u32 a, u32 b, u32 c);

void func_020955f4(void) {
    u32 i;
    u32 j;

    func_02095728(0, 0, 0);
    func_02095758(6, 0, 0);
    i = 0;
    do {
        func_02095758(1, i, 0);
        i = (u16) (i + 1);
    } while (i < 3);
    i = 0;
    do {
        j = 0;
        do {
            func_02095758(2, i, j);
            j = (u16) (j + 1);
        } while (j < 20);
        i = (u16) (i + 1);
    } while (i < 3);
    func_02095758(3, 0, 0);
    i = 0;
    do {
        func_02095758(4, i, 0);
        i = (u16) (i + 1);
    } while (i < 5);
    i = 0;
    do {
        j = 0;
        do {
            func_02095758(5, i, j);
            j = (u16) (j + 1);
        } while (j < 20);
        i = (u16) (i + 1);
    } while (i < 5);
}
