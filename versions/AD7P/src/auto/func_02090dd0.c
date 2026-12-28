/* compiler: 1.2/base */
/* func_02090e7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 pad;
    u32 arr[14];
} Tbl;

extern u32 *data_02159710;
extern u32 data_02142048;
extern u32 *func_02003928(u8 *p, u32 n);
extern void func_02090f20(u8 *buf, u32 n, u32 v);
extern s32 func_0208c7d0(u8 *p, u8 *buf);
extern void func_02090c50(u32 *p, s32 v);

void func_02090dd0(u8 *p) {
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
    data_02159710 = (u32 *) t;
    if (t->arr[0] != 0) {
        return;
    }
    v = func_02003928(p, 44);
    func_02090f20((u8 *) buf, 64, data_02142048);
    func_02090c50(v, func_0208c7d0(p, (u8 *) buf));
    data_02159710[1] = (u32) v;
    *data_02159710   = *data_02159710 | 1;
}
