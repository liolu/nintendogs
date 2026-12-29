/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163eb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(int a);
extern void func_0202ee68(int a);
extern void func_0203d6f4(int a);
extern void func_ov002_02168970(int a);

void func_ov002_0215faf0(int param_1) {
    u8 *b;
    b                                 = (u8 *) param_1;
    *(u16 *) ((u32) (b + 256) + 0x50) = 0;
    b[0xb1]                           = 9;
    func_020304cc(param_1);
    func_0202ee68(param_1);
    func_0203d6f4(param_1);
    func_ov002_02168970(param_1);
}
