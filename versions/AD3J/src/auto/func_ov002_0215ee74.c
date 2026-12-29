/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216322c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern u32 func_020416fc(u8 *p);
extern void func_020302b4(u8 *p);
extern void func_0202f4d0(u8 *p);
extern void func_ov002_0215efe0(u8 *p);

void func_ov002_0215ee74(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = func_020416fc(param_1);
    param_1[0xac]              = 5;
    param_1[0xb1]              = 9;
    func_020302b4(param_1);
    func_0202f4d0(param_1);
    func_ov002_0215efe0(param_1);
}
