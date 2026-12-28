/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021628bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

typedef struct {
    s32 a, b, c;
} T3;

void func_02026c14(u8 *p);
void func_02025538(u8 *p);
void func_0202d6e0(u8 *p, u32 a);
u32 func_02028120(u8 *p);
void func_020093f8(u8 *p, u32 a, u32 b, s32 *c, u32 d);
void func_02023580(u8 *p);
void func_0208ff8c(u32 a);

void func_ov003_0216095c(u8 *param_1) {
    T3 loc;
    s64 t;
    s32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x1ea;
    param_1[151]               = 4;
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, *(u32 *) (0x1c + data_02139df0));
    loc                       = *(T3 *) (0x2dc + param_1);
    uVar1                     = func_02028120(param_1);
    t                         = (s64) (s32) uVar1 * (s64) 0x1ccd + 0x800;
    loc.b                     = loc.b + (s32) ((u64) t >> 12);
    *(T3 *) (0x490 + param_1) = loc;
    func_020093f8(param_1, 0x4f, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x49, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x4a, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x4b, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x4c, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x4d, 0, (s32 *) &loc, 1);
    func_020093f8(param_1, 0x4e, 0, (s32 *) &loc, 1);
    func_02023580(param_1);
    func_0208ff8c(0x45);
}
