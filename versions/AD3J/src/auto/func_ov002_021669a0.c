/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_021688bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
} Obj;

extern void func_0202fe14(s32 p);
extern void func_0202eec4(s32 p);
extern void func_0202cf88(s32 p, s32 a, s32 b);
extern void func_02037070(s32 p, s32 v);

void func_ov002_021669a0(Obj *param_1) {
    param_1->unk_152 = 0x18a;
    param_1->unk_98  = 9;
    param_1->unk_97  = 3;
    func_0202fe14((s32) param_1);
    func_0202eec4((s32) param_1);
    func_0202cf88((s32) param_1, 7, 1);
    func_02037070((s32) param_1, 7);
}
