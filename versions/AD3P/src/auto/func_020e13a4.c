/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_lifetimes off" */
/* func_020e1348 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021449ac;
extern u32 data_0215b4bc;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

extern u32 data_0215b4c4;
extern u32 data_021449a8;
extern u32 data_0215b4b8;
extern u32 data_0215b4b4;

extern void func_020e1c88(u32 a);
extern void func_020e029c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020e0170(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u32 *func_020720cc(u32 a);
extern u32 func_02071ecc(u32 a);
extern void func_0208a958(u32 a, u32 b, u32 c, u8 *d);
extern void func_0208a748(u32 a, u32 b, u32 c, u8 *d);

void func_020e13a4(u32 p1, u32 p2, u32 p3, u32 p4, u32 p5) {
    u32 pos;
    u32 cnt;
    u32 unit;
    u32 total;
    u32 start;
    s32 start2;
    u32 lim;
    u32 len;
    u32 *pp;
    u32 v;
    u32 id;
    u8 st[12];

    pos           = p5;
    data_0215b4c4 = 0;
    func_020e1c88(p2);
    total = data_021449ac;
    pos   = (pos * total) / 127u;
    unit  = total / 40u;
    start = pos & ~1u;
    cnt   = start / unit;
    len   = (cnt + 2) * unit;
    if (len >= total) {
        len = total;
    }
    func_020e029c(p2, p1, start, len, 0);
    v             = cnt + 2;
    data_021449a8 = v;
    if (v >= 40) {
        v             = 40;
        data_021449a8 = v;
    }
    lim           = data_021449a8;
    len           = data_021449ac;
    start2        = (s32) pos & ~1;
    data_0215b4b8 = p2;
    data_0215b4b4 = p1;
    data_0215b4bc = lim * (len / 40u) - start2;
    func_020e0170(p1, 0, 0, 8000, 0, (len / 100u) * 100 - start2);
    pp = func_020720cc(p3);
    if (pp == 0) {
        return;
    }
    id = func_02071ecc(*pp);
    if (id == 0) {
        return;
    }
    func_0208a958(id, p4, 60, st);
    st[0]                = 4;
    ((Obj *) st)->unk_04 = (u16) (p1 >> 16);
    ((Obj *) st)->unk_02 = (u16) p1;
    st[6]                = 60;
    func_0208a748(id, p4, 60, st);
}
