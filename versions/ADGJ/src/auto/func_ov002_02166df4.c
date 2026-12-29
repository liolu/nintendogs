/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_02168d08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);
extern void func_02037070(u8 *p, u32 v);

void func_ov002_02166df4(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x70;
    param_1[0xac]              = 9;
    param_1[0xb1]              = 9;
    param_1[0xb0]              = 3;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_0202cf88(param_1, 5, 1);
    func_02037070(param_1, 5);
}
