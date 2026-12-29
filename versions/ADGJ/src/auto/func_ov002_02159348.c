/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215d7c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

typedef struct {
    u8 unk_00[0x50];
    s16 v;
} Blk1;

extern s32 *data_02156a44;
extern void *data_02136064[];
extern void *data_02135ff8[];
extern void func_0202fe14(u8 *);
extern void func_0202eec4(u8 *);
extern void func_02036f68(u8 *, s32);
extern void func_020bf9a4(s32, s32, void *);
extern void func_0200c1f4(s32, s32);
extern void func_0202cec4(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02159348(u8 *p) {
    s32 *q;

    ((Blk1 *) (p + 0x100))->v = 0x1e7;
    SwapByte(4, p + 0xb0);
    func_0202fe14(p);
    func_0202eec4(p);
    func_02036f68(p, 8);
    q = data_02156a44;
    func_020bf9a4(q != 0 ? *q : 0, 15, data_02136064[((Obj *) p)->unk_88]);
    q = data_02156a44;
    func_020bf9a4(q != 0 ? *q : 0, 16, data_02135ff8[((Obj *) p)->unk_88]);
    func_0200c1f4(0x1e, 0x7f);
    func_0202cec4(p);
}
