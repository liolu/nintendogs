/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02161f60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern void func_02026bcc(u8 *p);
extern void func_02025a2c(u8 *p);
extern void func_0202d5f0(u8 *p, s32 v);
extern u32 func_020280f8(u8 *p);
extern void func_0200938c(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(s32 a);

static inline void StoreAndSwap(u8 *base) {
    ((Obj *) base)->unk_152 = 0x1e8;
    base[0xb0]              = 4;
}

void func_ov002_0215ee30(u8 *param_1) {
    s32 blk[3];
    u32 uVar1;

    StoreAndSwap(param_1);
    func_02026bcc(param_1);
    func_02025a2c(param_1);
    func_0202d5f0(param_1, ((Unk1 *) &data_021386c4)->unk_34);
    *(V3 *) &blk[0]           = *(V3 *) (param_1 + 0x2f4);
    uVar1                     = func_020280f8(param_1);
    blk[1]                    = blk[1] + ((u32) ((((s64) (s32) uVar1 * (s64) (s32) 0x1ccd) + 0x800) >> 12));
    *(V3 *) (param_1 + 0x3a8) = *(V3 *) &blk[0];
    func_0200938c(param_1, 0x4f, 0, blk, 1);
    func_0200938c(param_1, 0x49, 0, blk, 1);
    func_0200938c(param_1, 0x4a, 0, blk, 1);
    func_0200938c(param_1, 0x4b, 0, blk, 1);
    func_0200938c(param_1, 0x4c, 0, blk, 1);
    func_0200938c(param_1, 0x4d, 0, blk, 1);
    func_0200938c(param_1, 0x4e, 0, blk, 1);
    func_0202354c(param_1);
    func_020f07bc(0x45);
}
