/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02160444 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

typedef struct {
    s32 a, b, c;
} T3;

void func_02026bcc(u8 *p);
void func_020254f0(u8 *p);
void func_0202d5f0(u8 *p, u32 a);
u32 func_020280f8(u8 *p);
void func_0200938c(u8 *p, u32 a, u32 b, s32 *c, u32 d);
void func_0202354c(u8 *p);
void func_020f07bc(u32 a);

void func_ov002_0215e4ec(u8 *param_1) {
    T3 loc;
    s64 t;
    s32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x1e9;
    param_1[0xb0]              = 4;
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, *(u32 *) (0x1c + data_021386c4));
    loc                       = *(T3 *) (0x2f4 + param_1);
    uVar1                     = func_020280f8(param_1);
    t                         = (s64) (s32) uVar1 * (s64) 0x1ccd + 0x800;
    loc.b                     = loc.b + (s32) ((u64) t >> 12);
    *(T3 *) (0x3a8 + param_1) = loc;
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
