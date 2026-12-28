/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_lifetimes off" */
/* func_020e1348 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02145240;
extern u32 data_0215b53c;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

extern u32 data_0215b544;
extern u32 data_0214523c;
extern u32 data_0215b538;
extern u32 data_0215b534;

extern void func_020e1f18(u32 a);
extern void func_020e052c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020e0400(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u32 *func_020720a0(u32 a);
extern u32 func_02071ea0(u32 a);
extern void func_0208aaf4(u32 a, u32 b, u32 c, u8 *d);
extern void func_0208a8e4(u32 a, u32 b, u32 c, u8 *d);

void func_020e1634(u32 p1, u32 p2, u32 p3, u32 p4, u32 p5) {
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
    data_0215b544 = 0;
    func_020e1f18(p2);
    total = data_02145240;
    pos   = (pos * total) / 127u;
    unit  = total / 40u;
    start = pos & ~1u;
    cnt   = start / unit;
    len   = (cnt + 2) * unit;
    if (len >= total) {
        len = total;
    }
    func_020e052c(p2, p1, start, len, 0);
    v             = cnt + 2;
    data_0214523c = v;
    if (v >= 40) {
        v             = 40;
        data_0214523c = v;
    }
    lim           = data_0214523c;
    len           = data_02145240;
    start2        = (s32) pos & ~1;
    data_0215b538 = p2;
    data_0215b534 = p1;
    data_0215b53c = lim * (len / 40u) - start2;
    func_020e0400(p1, 0, 0, 8000, 0, (len / 100u) * 100 - start2);
    pp = func_020720a0(p3);
    if (pp == 0) {
        return;
    }
    id = func_02071ea0(*pp);
    if (id == 0) {
        return;
    }
    func_0208aaf4(id, p4, 60, st);
    st[0]                = 4;
    ((Obj *) st)->unk_04 = (u16) (p1 >> 16);
    ((Obj *) st)->unk_02 = (u16) p1;
    st[6]                = 60;
    func_0208a8e4(id, p4, 60, st);
}
