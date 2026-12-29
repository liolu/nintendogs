/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169e84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern u32 func_0202a164(u8 *p);
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02037070(u8 *p, s32 n);

void func_ov002_02165a50(u8 *param_1) {
    u32 v;

    ((Obj *) param_1)->unk_152 = 0x18b;
    param_1[0xac]              = 14;
    v                          = func_0202a164(param_1);
    param_1[0xa9]              = (u8) v;
    param_1[0xb0]              = 1;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 8);
}
