/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164a0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
    u8 unk_154[0x2];
    s16 unk_156;
} Obj;

extern void func_0202fdb4(s32 a);
extern u8 func_0202f124(s32 a);
extern void func_0203d6f4(s32 a);

void func_ov002_02160644(Obj *param_1) {
    u32 v;
    u8 *r;
    param_1->unk_152 = 0x91;
    param_1->unk_156 = 10;
    r                = (u8 *) (s32) param_1 + 0xac;
    v                = 19;
    *(u8 *) r        = (u8) v;
    r                = (u8 *) (s32) param_1 + 0xb0;
    v                = 2;
    *(u8 *) r        = (u8) v;
    func_0202fdb4((s32) param_1);
    func_0202f124((s32) param_1);
    func_0203d6f4((s32) param_1);
}
