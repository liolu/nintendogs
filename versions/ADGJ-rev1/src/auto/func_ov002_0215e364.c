/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_021602bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 v);
extern u32 func_020280f8(u8 *p);
extern void func_0200938c(u8 *p, u32 a, u32 b, s32 *c, u32 d);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(u32 a);

static inline u32 SwapOld(u32 v, u8 *p) {
    u32 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_ov002_0215e364(u8 *param_1) {
    s32 blk[3];
    ((Obj *) param_1)->unk_152 = 0x1ea;
    SwapOld(4, (u8 *) (param_1 + 0xb0));
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) data_021386c4)->unk_20);
    *(T12 *) blk               = *(T12 *) (param_1 + 0x2f4);
    blk[1]                     = blk[1] + (s32) ((((s64) (s32) func_020280f8(param_1) * 0x1ccd) + 0x800) >> 12);
    *(T12 *) (param_1 + 0x3a8) = *(T12 *) blk;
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
