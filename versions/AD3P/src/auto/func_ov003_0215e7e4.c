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

extern s32 *data_0215bc94;
extern void *data_02139eb0[];
extern void *data_02139e44[];
extern void func_020264f4(u8 *);
extern void func_020255a4(u8 *);
extern void func_0202da00(u8 *, s32);
extern void func_0208170c(s32, s32, void *);
extern void func_0209efec(s32, s32);
extern void func_02023590(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215e7e4(u8 *p) {
    s32 *q;

    ((Blk1 *) (p + 0x100))->v = 0x1e7;
    SwapByte(4, p + 151);
    func_020264f4(p);
    func_020255a4(p);
    func_0202da00(p, 7);
    q = data_0215bc94;
    func_0208170c(q != 0 ? *q : 0, 15, data_02139eb0[((Obj *) p)->unk_88]);
    q = data_0215bc94;
    func_0208170c(q != 0 ? *q : 0, 16, data_02139e44[((Obj *) p)->unk_88]);
    func_0209efec(0x1e, 0x7f);
    func_02023590(p);
}
