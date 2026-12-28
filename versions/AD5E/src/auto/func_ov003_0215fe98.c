/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02161df8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;

typedef struct {
    u32 w[3];
} T3;

typedef struct {
    u8 unk_00[0x38];
    u32 f38;
} GB;

extern GB data_02139df0;
extern void func_02026c14(int p);
extern void func_02025538(int p);
extern void func_0202d6e0(int p, u32 a);
extern u32 func_02028120(int p);
extern void func_020093f8(int p, int a, int b, void *c, int d);
extern void func_02023580(int p);
extern void func_0208ff8c(int a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215fe98(int param_1) {
    u32 st[4];
    u32 v;
    u8 *q;

    u32 kv;
    kv                  = 0x1ed;
    q                   = (u8 *) param_1 + 256;
    ((Obj *) q)->unk_52 = (u16) kv;
    SwapByte(4, (u8 *) param_1 + 151);
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, data_02139df0.f38);
    *(T3 *) &st[0]                   = *(T3 *) (param_1 + 0x2dc);
    v                                = func_02028120(param_1);
    st[1]                            = st[1] + ((u32) ((s32) (((s64) (s32) v * (s64) (s32) 0x1ccd + 0x800) >> 12)));
    *(T3 *) ((u8 *) param_1 + 0x490) = *(T3 *) &st[0];
    func_020093f8(param_1, 79, 0, &st[0], 1);
    func_020093f8(param_1, 73, 0, &st[0], 1);
    func_020093f8(param_1, 74, 0, &st[0], 1);
    func_020093f8(param_1, 75, 0, &st[0], 1);
    func_020093f8(param_1, 76, 0, &st[0], 1);
    func_020093f8(param_1, 77, 0, &st[0], 1);
    func_020093f8(param_1, 78, 0, &st[0], 1);
    func_02023580(param_1);
    func_0208ff8c(69);
}
