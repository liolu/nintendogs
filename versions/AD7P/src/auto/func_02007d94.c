/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02007d24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;

typedef struct {
    u8 f : 5;
    u8 r : 3;
} B5;

extern u64 _s32_div_f(s32 a, s32 b);
extern void func_0206a758(u32 p, u32 a, u32 b);

void func_02007d94(Obj *param_1) {
    u8 loc0;
    u8 loc1;
    u32 t;
    u64 uVar2;
    u8 *pb = (u8 *) &loc0;
    u8 *pa = (u8 *) &loc1;
    *pa    = *(vu8 *) 0x04001048;
    *pb    = loc1;
    uVar2  = _s32_div_f(-(param_1->unk_06 << 3), param_1->unk_08);
    t      = ((B5 *) &loc0)->f;
    func_0206a758(0x04001050, t, (u32) uVar2);
}
