/* compiler: 1.2/base */
/* func_020776d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct L {
    u32 count;
    u32 data[1];
} L;
extern L *data_027c08a4;
extern vu32 data_027c08a8;

void func_01ffe664(void);
void func_01ffe67c(void);
void func_0209dc98(u32 *a, u32 *b, s32 n);
void func_0209dc34(u32 *a, u32 *b, s32 n);

void func_01ffe490(u32 param_1, u32 *param_2, s32 param_3) {
    L *l;
    u32 *b;
    u32 old;
    u32 c;

    l = data_027c08a4;
    if (l == 0) {
        goto nullcase;
    }
    if (data_027c08a8 == 0) {
        goto after;
    }
    old = l->count;
    if (old + 1 + param_3 > 0xc0) {
        goto after;
    }
    l->count                 = old + 1;
    data_027c08a4->data[old] = param_1;
    if (param_3 == 0) {
        return;
    }
    b = (u32 *) data_027c08a4;
    c = *b++;
    func_0209dc98(param_2, b + c, param_3 << 2);
    data_027c08a4->count = data_027c08a4->count + param_3;
    return;
after:
    if (l->count != 0) {
        func_01ffe67c();
    } else {
        if (data_027c08a8 != 0) {
            func_01ffe664();
        }
    }
    goto tail;
nullcase:
    if (data_027c08a8 != 0) {
        func_01ffe664();
    }
tail:
    *(u32 *) 0x04000400 = param_1;
    func_0209dc34(param_2, (u32 *) 0x04000400, param_3 << 2);
}
