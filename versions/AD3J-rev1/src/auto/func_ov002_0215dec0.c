/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02162270 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x2c];
    s32 unk_2c;
} Unk1;

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, s32 v);
extern u32 func_020280f8(u8 *p);
extern void func_0200938c(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_0202354c(u8 *p);
extern void func_020f07b4(s32 a);

void func_ov002_0215dec0(u8 *param_1) {
    s32 blk[3];
    u32 uVar1;

    ((Obj *) param_1)->unk_150 = 108;
    ((Obj *) param_1)->unk_152 = 69;
    param_1[0xb0]              = 4;
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) &data_021386c4)->unk_2c);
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
    func_020f07b4(0x45);
}
