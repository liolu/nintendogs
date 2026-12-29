/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168d68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;
extern void func_0202fdf4(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02037070(u8 *p, s32 a);

void func_ov002_021646fc(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x1db;
    param_1[0xab]              = 3;
    func_0202fdf4(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 8);
}
