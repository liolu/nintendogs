/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021637e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

typedef struct {
    u8 unk_00[0x52];
    s16 v;
} Blk1;

extern s32 *data_0215ec84;
extern void *data_0213c188[];
extern void *data_0213c11c[];
extern void func_020215c4(u8 *);
extern void func_02020674(u8 *);
extern void func_02028ad0(u8 *, s32);
extern void func_0207c9f4(s32, s32, void *);
extern void func_020a00f4(s32, s32);
extern void func_0201e660(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02161884(u8 *p) {
    s32 *q;

    ((Blk1 *) (p + 0x100))->v = 0x1e7;
    SwapByte(4, p + 151);
    func_020215c4(p);
    func_02020674(p);
    func_02028ad0(p, 7);
    q = data_0215ec84;
    func_0207c9f4(q != 0 ? *q : 0, 15, data_0213c188[((Obj *) p)->unk_88]);
    q = data_0215ec84;
    func_0207c9f4(q != 0 ? *q : 0, 16, data_0213c11c[((Obj *) p)->unk_88]);
    func_020a00f4(0x1e, 0x7f);
    func_0201e660(p);
}
