/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021620e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x10];
    u32 unk_10;
    u8 pad_14[0x20];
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
} T3;

static inline void SwapV(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_02026bcc(u8 *p);
void func_020254f0(u8 *p);
void func_0202d5f0(u8 *p, u32 a);
u32 func_020280f8(u8 *p);
void func_0200938c(u8 *p, u32 a, u32 b, s32 *c, u32 d);
void func_0202354c(u8 *p);
void func_020f07bc(u32 a);

void func_ov002_0215e98c(u8 *param_1) {
    T3 loc;
    u32 uVar1;

    ((Obj *) param_1)->unk_150 = 0x4c;
    ((Obj *) param_1)->unk_152 = 0x43;
    SwapV(4, (u8 *) (param_1 + 0xb0));
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) data_021386c4)->unk_10);
    loc   = *(T3 *) (param_1 + 0x2f4);
    uVar1 = func_020280f8(param_1);

    loc.b                     = loc.b + (s32) (u32) ((((s64) (s32) uVar1 * 0x1ccd) + 0x800) >> 12);
    *(T3 *) (param_1 + 0x3a8) = loc;
    func_0200938c(param_1, 0x4f, 0, (s32 *) &loc, 1);
    func_0200938c(param_1, 0x49, 0, (s32 *) &loc, 1);
    func_0200938c(param_1, 0x4a, 0, (s32 *) &loc, 1);
    func_0200938c(param_1, 0x4b, 0, (s32 *) &loc, 1);
    func_0200938c(param_1, 0x4c, 0, (s32 *) &loc, 1);
    func_0200938c(param_1, 0x4d, 0, (s32 *) &loc, 1);
    func_0200938c(param_1, 0x4e, 0, (s32 *) &loc, 1);
    func_0202354c(param_1);
    func_020f07bc(0x45);
}
