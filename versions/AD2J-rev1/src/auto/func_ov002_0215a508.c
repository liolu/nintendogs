/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215e984 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

typedef struct {
    u8 unk_00[0x50];
    s16 v;
} Blk1;

extern s32 *data_02154c9c;
extern void *data_02136df8[];
extern void *data_02136d8c[];
extern void func_0202649c(u8 *);
extern void func_0202554c(u8 *);
extern void func_0202d5f0(u8 *, s32);
extern void func_02084980(s32, s32, void *);
extern void func_020edc84(s32, s32);
extern void func_0202354c(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0215a508(u8 *p) {
    s32 *q;

    ((Blk1 *) (p + 0x100))->v = 0x1e7;
    SwapByte(4, p + 0xb0);
    func_0202649c(p);
    func_0202554c(p);
    func_0202d5f0(p, 8);
    q = data_02154c9c;
    func_02084980(q != 0 ? *q : 0, 15, data_02136df8[((Obj *) p)->unk_88]);
    q = data_02154c9c;
    func_02084980(q != 0 ? *q : 0, 16, data_02136d8c[((Obj *) p)->unk_88]);
    func_020edc84(0x1e, 0x7f);
    func_0202354c(p);
}
