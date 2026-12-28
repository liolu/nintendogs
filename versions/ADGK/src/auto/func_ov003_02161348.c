/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021632a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_020215c4(int a);
extern void func_02020674(int a);
extern void func_02028ad0(int a, int b);
extern u32 func_02023200(int a);
extern void func_020044d8(int a, int b, int c, s32 *d, int e);
extern void func_0201e660(int a);
extern void func_020a2c48(int a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_ov003_02161348(int param_1) {
    s32 blk[4];
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x1b;
    ((Obj *) param_1)->unk_154 = 1;
    SwapByte(4, (u8 *) (151 + param_1));
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028ad0(param_1, 2);
    *(T3 *) &blk[0] = *(T3 *) (param_1 + 0x2dc);
    uVar1           = func_02023200(param_1);
    blk[1] += (s32) ((((s64) (int) uVar1) * 0x1ccd + 0x800) >> 12);
    *(T3 *) ((u32) param_1 + 0x490) = *(T3 *) &blk[0];
    func_020044d8(param_1, 0x4f, 0, &blk[0], 1);
    func_020044d8(param_1, 0x49, 0, &blk[0], 1);
    func_020044d8(param_1, 0x4a, 0, &blk[0], 1);
    func_020044d8(param_1, 0x4b, 0, &blk[0], 1);
    func_020044d8(param_1, 0x4c, 0, &blk[0], 1);
    func_020044d8(param_1, 0x4d, 0, &blk[0], 1);
    func_020044d8(param_1, 0x4e, 0, &blk[0], 1);
    func_0201e660(param_1);
    func_020a2c48(0x45);
}
