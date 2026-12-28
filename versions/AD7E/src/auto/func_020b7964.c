/* compiler: 1.2/base */
/* func_02090e7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 pad;
    u32 arr[14];
} Tbl;

extern u32 *data_0215b830;
extern u32 data_0214432c;
extern u32 *func_02003928(u8 *p, u32 n);
extern void func_020b7ab4(u8 *buf, u32 n, u32 v);
extern s32 func_020b3358(u8 *p, u8 *buf);
extern void func_020b77e4(u32 *p, s32 v);

void func_020b7964(u8 *p) {
    Tbl *t;
    s16 i;
    u32 *v;
    char buf[68];

    t      = (Tbl *) func_02003928(p, 60);
    t->pad = 0;
    i      = 0;
    do {
        t->arr[i] = 0;
        i         = i + 1;
    } while (i < 14);
    data_0215b830 = (u32 *) t;
    if (t->arr[0] != 0) {
        return;
    }
    v = func_02003928(p, 44);
    func_020b7ab4((u8 *) buf, 64, data_0214432c);
    func_020b77e4(v, func_020b3358(p, (u8 *) buf));
    data_0215b830[1] = (u32) v;
    *data_0215b830   = *data_0215b830 | 1;
}
