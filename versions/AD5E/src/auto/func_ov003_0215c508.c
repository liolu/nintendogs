/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215e468 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_020264e4(int a);
extern void func_02025594(int a);
extern void func_0202d6e0(int a, int b);
extern u32 func_02028120(int a);
extern void func_020093f8(int a, int b, int c, s32 *d, int e);
extern void func_02023580(int a);
extern void func_0208ff8c(int a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_ov003_0215c508(int param_1) {
    s32 blk[4];
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x1b;
    ((Obj *) param_1)->unk_154 = 1;
    SwapByte(4, (u8 *) (151 + param_1));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d6e0(param_1, 2);
    *(T3 *) &blk[0] = *(T3 *) (param_1 + 0x2dc);
    uVar1           = func_02028120(param_1);
    blk[1] += (s32) ((((s64) (int) uVar1) * 0x1ccd + 0x800) >> 12);
    *(T3 *) ((u32) param_1 + 0x490) = *(T3 *) &blk[0];
    func_020093f8(param_1, 0x4f, 0, &blk[0], 1);
    func_020093f8(param_1, 0x49, 0, &blk[0], 1);
    func_020093f8(param_1, 0x4a, 0, &blk[0], 1);
    func_020093f8(param_1, 0x4b, 0, &blk[0], 1);
    func_020093f8(param_1, 0x4c, 0, &blk[0], 1);
    func_020093f8(param_1, 0x4d, 0, &blk[0], 1);
    func_020093f8(param_1, 0x4e, 0, &blk[0], 1);
    func_02023580(param_1);
    func_0208ff8c(0x45);
}
