/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02168b74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02037070(u8 *p, s32 v);

void func_ov002_021673a4(u8 *param_1) {
    ((Obj *) param_1)->unk_150 = 1;
    ((Obj *) param_1)->unk_152 = 0x30;
    param_1[0xac]              = 9;
    param_1[0xb1]              = 9;
    param_1[0xb0]              = 3;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 0);
}
