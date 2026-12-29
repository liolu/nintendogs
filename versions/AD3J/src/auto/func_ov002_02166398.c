/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a758 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    s16 unk_154;
} Obj;
extern s32 func_0202a1bc(u8 *p);
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);
extern void func_02037070(u8 *p, u32 a);

void func_ov002_02166398(u8 *param_1) {
    s32 iVar1;
    ((Obj *) param_1)->unk_152 = 0;
    iVar1                      = func_0202a1bc(param_1);
    ((Obj *) param_1)->unk_154 = (s16) iVar1;
    param_1[0xb0]              = 4;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_0202cf88(param_1, 26, 1);
    func_02037070(param_1, 0);
}
