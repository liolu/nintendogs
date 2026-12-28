/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215e984 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

typedef struct {
    u8 unk_00[0x52];
    s16 v;
} Blk1;

extern s32 *data_0215bd64;
extern void *data_0213a750[];
extern void *data_0213a6e4[];
extern void func_02026564(u8 *);
extern void func_02025614(u8 *);
extern void func_0202da70(u8 *, s32);
extern void func_0208192c(s32, s32, void *);
extern void func_0209f280(s32, s32);
extern void func_02023600(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215e8a4(u8 *p) {
    s32 *q;

    ((Blk1 *) (p + 0x100))->v = 0x1e7;
    SwapByte(4, p + 151);
    func_02026564(p);
    func_02025614(p);
    func_0202da70(p, 7);
    q = data_0215bd64;
    func_0208192c(q != 0 ? *q : 0, 15, data_0213a750[((Obj *) p)->unk_88]);
    q = data_0215bd64;
    func_0208192c(q != 0 ? *q : 0, 16, data_0213a6e4[((Obj *) p)->unk_88]);
    func_0209f280(0x1e, 0x7f);
    func_02023600(p);
}
