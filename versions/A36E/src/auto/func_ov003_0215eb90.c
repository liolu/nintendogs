/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02162bb0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d61c(u8 *p, s32 a);
extern s32 func_02028120(u8 *p);
extern void func_020093f8(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_02023580(u8 *p);
extern void func_0209edb4(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_ov003_0215eb90(u8 *param_1) {
    s32 blk[4];
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 77;
    ((Obj *) param_1)->unk_154 = 67;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d61c(param_1, ((Unk1 *) data_021383f0)->unk_14);
    *(T3 *) &blk[0]           = *(T3 *) (param_1 + 0x2dc);
    uVar1                     = func_02028120(param_1);
    blk[1]                    = blk[1] + (s32) ((((s64) (s32) uVar1) * 0x1ccd + 0x800) >> 12);
    *(T3 *) (param_1 + 0x490) = *(T3 *) &blk[0];
    func_020093f8(param_1, 0x4f, 0, &blk[0], 1);
    func_020093f8(param_1, 0x49, 0, &blk[0], 1);
    func_020093f8(param_1, 0x4a, 0, &blk[0], 1);
    func_020093f8(param_1, 0x4b, 0, &blk[0], 1);
    func_020093f8(param_1, 0x4c, 0, &blk[0], 1);
    func_020093f8(param_1, 0x4d, 0, &blk[0], 1);
    func_020093f8(param_1, 0x4e, 0, &blk[0], 1);
    func_02023580(param_1);
    func_0209edb4(0x45);
}
