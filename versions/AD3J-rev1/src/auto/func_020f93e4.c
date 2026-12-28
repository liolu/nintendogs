/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_lifetimes off" */
/* func_020e1348 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02147400;
extern u32 data_021558bc;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

extern u32 data_021558c4;
extern u32 data_021473fc;
extern u32 data_021558b8;
extern u32 data_021558b4;

extern void func_020f9cc8(u32 a);
extern void func_020f82dc(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020f81b0(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u32 *func_02073068(u32 a);
extern u32 func_02072e68(u32 a);
extern void func_02064ab8(u32 a, u32 b, u32 c, u8 *d);
extern void func_020648c0(u32 a, u32 b, u32 c, u8 *d);

void func_020f93e4(u32 p1, u32 p2, u32 p3, u32 p4, u32 p5) {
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
    data_021558c4 = 0;
    func_020f9cc8(p2);
    total = data_02147400;
    pos   = (pos * total) / 127u;
    unit  = total / 40u;
    start = pos & ~1u;
    cnt   = start / unit;
    len   = (cnt + 2) * unit;
    if (len >= total) {
        len = total;
    }
    func_020f82dc(p2, p1, start, len, 0);
    v             = cnt + 2;
    data_021473fc = v;
    if (v >= 40) {
        v             = 40;
        data_021473fc = v;
    }
    lim           = data_021473fc;
    len           = data_02147400;
    start2        = (s32) pos & ~1;
    data_021558b8 = p2;
    data_021558b4 = p1;
    data_021558bc = lim * (len / 40u) - start2;
    func_020f81b0(p1, 0, 0, 8000, 0, (len / 100u) * 100 - start2);
    pp = func_02073068(p3);
    if (pp == 0) {
        return;
    }
    id = func_02072e68(*pp);
    if (id == 0) {
        return;
    }
    func_02064ab8(id, p4, 60, st);
    st[0]                = 4;
    ((Obj *) st)->unk_04 = (u16) (p1 >> 16);
    ((Obj *) st)->unk_02 = (u16) p1;
    st[6]                = 60;
    func_020648c0(id, p4, 60, st);
}
