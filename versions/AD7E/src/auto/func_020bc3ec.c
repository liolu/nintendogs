/* compiler: 1.2/base */
/* func_0208c31c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020bc520(u32 a, u32 b, u32 c);
void func_020bc550(u32 a, u32 b, u32 c);

void func_020bc3ec(void) {
    u32 i;
    u32 j;

    func_020bc520(0, 0, 0);
    func_020bc550(6, 0, 0);
    i = 0;
    do {
        func_020bc550(1, i, 0);
        i = (u16) (i + 1);
    } while (i < 3);
    i = 0;
    do {
        j = 0;
        do {
            func_020bc550(2, i, j);
            j = (u16) (j + 1);
        } while (j < 20);
        i = (u16) (i + 1);
    } while (i < 3);
    func_020bc550(3, 0, 0);
    i = 0;
    do {
        func_020bc550(4, i, 0);
        i = (u16) (i + 1);
    } while (i < 5);
    i = 0;
    do {
        j = 0;
        do {
            func_020bc550(5, i, j);
            j = (u16) (j + 1);
        } while (j < 20);
        i = (u16) (i + 1);
    } while (i < 5);
}
