/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_02090e7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02143bd4;
extern u32 data_02143be4;

typedef struct {
    u32 pad;
    u32 arr[14];
} Tbl;

extern u32 *data_02159e30;
extern u32 data_02143b9c;
extern u32 *func_020038a8(u8 *p, u32 n);
extern void func_0205ece8(u8 *buf, u32 n, ...);
extern s32 func_020c79a0(u8 *p, u8 *buf);
extern void func_020cbc38(u32 *p, s32 v);

void func_020cbdac(u8 *p) {
    Tbl *t;
    s16 i;
    u32 *v;
    char buf[64];
    u32 zero;
    u32 val;

    t      = (Tbl *) func_020038a8(p, 60);
    t->pad = 0;
    i      = 0;
    do {
        t->arr[i] = 0;
        i         = i + 1;
    } while (i < 14);
    data_02159e30 = (u32 *) t;
    if (t->arr[0] != 0) {
        return;
    }
    v    = func_020038a8(p, 44);
    zero = 0;
    val  = data_02143b9c;
    if (zero) {
        func_0205ece8((u8 *) buf, 64, &data_02143bd4, zero, val);
    } else {
        func_0205ece8((u8 *) buf, 64, &data_02143be4, val);
    }
    func_020cbc38(v, func_020c79a0(p, (u8 *) buf));
    data_02159e30[1] = (u32) v;
    *data_02159e30   = *data_02159e30 | 1;
}
