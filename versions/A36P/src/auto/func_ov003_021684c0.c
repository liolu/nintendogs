/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021684c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264f4(s32 a);
extern void func_020255a4(s32 a);
extern void func_0202db24(s32 a, u32 b);

void func_ov003_021684c0(Obj *param_1) {
    u32 v;
    u8 *r;
    param_1->unk_152 = 0x18b;
    param_1->unk_154 = 19;
    r                = (u8 *) (s32) param_1 + 151;
    v                = 1;
    *(u8 *) r        = (u8) v;
    func_020264f4((s32) param_1);
    func_020255a4((s32) param_1);
    func_0202db24((s32) param_1, 7);
}
