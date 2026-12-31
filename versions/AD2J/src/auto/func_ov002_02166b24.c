/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02168a40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_0202fe14(s32 p);
extern void func_0202eec4(s32 p);
extern void func_0202cf88(s32 p, s32 a, s32 b);
extern void func_0202cee8(s32 p, s32 a, s32 b);
extern void func_02037070(s32 p, s32 a);

void func_ov002_02166b24(Obj *param_1) {
    param_1->unk_150               = 42;
    param_1->unk_152               = 48;
    *((u8 *) (s32) param_1 + 0xac) = 9;
    *((u8 *) (s32) param_1 + 0xb1) = 9;
    *((u8 *) (s32) param_1 + 0xb0) = 3;
    func_0202fe14((s32) param_1);
    func_0202eec4((s32) param_1);
    func_0202cf88((s32) param_1, 3, 1);
    func_0202cee8((s32) param_1, 3, 1);
    func_02037070((s32) param_1, 3);
}
