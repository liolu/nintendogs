/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02162270 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d61c(u8 *p, s32 v);
extern u32 func_02028120(u8 *p);
extern void func_020093f8(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_02023580(u8 *p);
extern void func_0209edb4(s32 a);

void func_ov003_0215e250(u8 *param_1) {
    s32 blk[3];
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 108;
    ((Obj *) param_1)->unk_154 = 69;
    param_1[151]               = 4;
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d61c(param_1, ((Unk1 *) &data_021383f0)->unk_2c);
    *(V3 *) &blk[0]           = *(V3 *) (param_1 + 0x2dc);
    uVar1                     = func_02028120(param_1);
    blk[1]                    = blk[1] + ((u32) ((((s64) (s32) uVar1 * (s64) (s32) 0x1ccd) + 0x800) >> 12));
    *(V3 *) (param_1 + 0x490) = *(V3 *) &blk[0];
    func_020093f8(param_1, 0x4f, 0, blk, 1);
    func_020093f8(param_1, 0x49, 0, blk, 1);
    func_020093f8(param_1, 0x4a, 0, blk, 1);
    func_020093f8(param_1, 0x4b, 0, blk, 1);
    func_020093f8(param_1, 0x4c, 0, blk, 1);
    func_020093f8(param_1, 0x4d, 0, blk, 1);
    func_020093f8(param_1, 0x4e, 0, blk, 1);
    func_02023580(param_1);
    func_0209edb4(0x45);
}
