/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165078 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(int a);
extern void func_020254f0(int a);
extern void func_02033d7c(int a);
extern void func_ov002_02169b30(int a);

void func_ov002_02160cb0(int param_1) {
    u8 *b;
    b                                 = (u8 *) param_1;
    *(u16 *) ((u32) (b + 256) + 0x50) = 0;
    b[0xb1]                           = 9;
    func_02026b54(param_1);
    func_020254f0(param_1);
    func_02033d7c(param_1);
    func_ov002_02169b30(param_1);
}
