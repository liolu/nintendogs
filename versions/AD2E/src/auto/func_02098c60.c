/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_lifetimes off" */
/* func_020e1348 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213d1ac;
extern u32 data_02154e34;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

extern u32 data_02154e3c;
extern u32 data_0213d1a8;
extern u32 data_02154e30;
extern u32 data_02154e2c;

extern void func_02099544(u32 a);
extern void func_02097b58(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02097a2c(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u32 *func_02071ce4(u32 a);
extern u32 func_02071ae4(u32 a);
extern void func_020c629c(u32 a, u32 b, u32 c, u8 *d);
extern void func_020c608c(u32 a, u32 b, u32 c, u8 *d);

void func_02098c60(u32 p1, u32 p2, u32 p3, u32 p4, u32 p5) {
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
    data_02154e3c = 0;
    func_02099544(p2);
    total = data_0213d1ac;
    pos   = (pos * total) / 127u;
    unit  = total / 40u;
    start = pos & ~1u;
    cnt   = start / unit;
    len   = (cnt + 2) * unit;
    if (len >= total) {
        len = total;
    }
    func_02097b58(p2, p1, start, len, 0);
    v             = cnt + 2;
    data_0213d1a8 = v;
    if (v >= 40) {
        v             = 40;
        data_0213d1a8 = v;
    }
    lim           = data_0213d1a8;
    len           = data_0213d1ac;
    start2        = (s32) pos & ~1;
    data_02154e30 = p2;
    data_02154e2c = p1;
    data_02154e34 = lim * (len / 40u) - start2;
    func_02097a2c(p1, 0, 0, 8000, 0, (len / 100u) * 100 - start2);
    pp = func_02071ce4(p3);
    if (pp == 0) {
        return;
    }
    id = func_02071ae4(*pp);
    if (id == 0) {
        return;
    }
    func_020c629c(id, p4, 60, st);
    st[0]                = 4;
    ((Obj *) st)->unk_04 = (u16) (p1 >> 16);
    ((Obj *) st)->unk_02 = (u16) p1;
    st[6]                = 60;
    func_020c608c(id, p4, 60, st);
}
