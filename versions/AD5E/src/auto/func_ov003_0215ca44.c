/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215e9a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

typedef struct {
    u8 unk_00[0x52];
    s16 v;
} Blk1;

extern s32 *data_02159ef4;
extern void *data_02138530[];
extern void *data_021384c4[];
extern void func_020264e4(u8 *);
extern void func_02025594(u8 *);
extern void func_0202d6e0(u8 *, s32);
extern void func_02081208(s32, s32, void *);
extern void func_0208d438(s32, s32);
extern void func_02023580(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215ca44(u8 *p) {
    s32 *q;

    ((Blk1 *) (p + 0x100))->v = 0x1e7;
    SwapByte(4, p + 151);
    func_020264e4(p);
    func_02025594(p);
    func_0202d6e0(p, 7);
    q = data_02159ef4;
    func_02081208(q != 0 ? *q : 0, 15, data_02138530[((Obj *) p)->unk_88]);
    q = data_02159ef4;
    func_02081208(q != 0 ? *q : 0, 16, data_021384c4[((Obj *) p)->unk_88]);
    func_0208d438(0x1e, 0x7f);
    func_02023580(p);
}
