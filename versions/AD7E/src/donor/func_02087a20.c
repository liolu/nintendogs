/* compiler: 1.2/base */
/* func_020877c4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct S {
    u8 pad0[0x18];
    u8 b12[4];
    vu32 flags;
    u32 f14;
    int *ptr;
} S;

extern u32 func_0208134c(void);
extern void func_02081360(u32 a);
extern void func_0207fc08(u8 *a);
extern void func_02086fe0(int *a, int b);
extern int func_020882c0(S *a);
extern void func_0208821c(int a);

void func_02087a20(S *param_1, int param_2) {
    int *p;
    u32 f;
    u32 uVar;
    int r;
    u32 bVar;

    bVar = (param_1->flags & 0x100) ? 1 : 0;
    if (bVar) {
        f              = param_1->flags;
        param_1->flags = f & ~0x100;
        p              = param_1->ptr;
        func_02086fe0(p, param_2);
        r = func_020882c0(param_1);
        if (r == 0) {
            return;
        }
        func_0208821c(r);
    } else {
        p              = param_1->ptr;
        uVar           = func_0208134c();
        p[5]           = param_2;
        param_1->flags = param_1->flags & ~0x200;
        func_0207fc08((u8 *) param_1 + 12);
        func_02081360(uVar);
    }
}
