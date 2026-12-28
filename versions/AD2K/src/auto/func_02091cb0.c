/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020a3b38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02143af4;
extern u32 data_02143b04;

typedef struct {
    u32 pad;
    u32 arr[14];
} Tbl;

extern u32 *data_0215c638;
extern u32 data_02143ab8;
extern u32 *func_020869ec(u8 *p, u32 n);
extern void func_0205a120(u8 *buf, u32 n, ...);
extern s32 func_0208d128(u8 *p, u8 *buf);
extern void func_02091b30(u32 *p, s32 v);

void func_02091cb0(u8 *p) {
    Tbl *t;
    s16 i;
    u32 *v;
    char buf[64];
    u32 zero;
    u32 val;

    t      = (Tbl *) func_020869ec(p, 60);
    t->pad = 0;
    i      = 0;
    do {
        t->arr[i] = 0;
        i         = i + 1;
    } while (i < 14);
    data_0215c638 = (u32 *) t;
    if (t->arr[0] != 0) {
        return;
    }
    v    = func_020869ec(p, 44);
    zero = 0;
    val  = data_02143ab8;
    if (zero) {
        func_0205a120((u8 *) buf, 64, &data_02143af4, zero, val);
    } else {
        func_0205a120((u8 *) buf, 64, &data_02143b04, val);
    }
    func_02091b30(v, func_0208d128(p, (u8 *) buf));
    data_0215c638[1] = (u32) v;
    *data_0215c638   = *data_0215c638 | 1;
}
