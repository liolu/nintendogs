/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_0216891c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0202cf88(u8 *p, s32 a, s32 b);
extern void func_02037070(u8 *p, s32 v);

void func_ov002_02166a00(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x71;
    param_1[0xb1]              = 9;
    param_1[0xb0]              = 3;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_0202cf88(param_1, 6, 1);
    func_02037070(param_1, 6);
}
