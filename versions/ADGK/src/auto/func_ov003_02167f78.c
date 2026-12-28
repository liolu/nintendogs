/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169ed8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02021c7c(int a);
extern void func_02020618(int a);
extern void func_0202f268(int a);
extern void func_ov003_02170e24(int a);

void func_ov003_02167f78(int param_1) {
    u8 *b;
    b                               = (u8 *) param_1;
    *(u16 *) ((u32) (b + 256) + 82) = 0;
    b[152]                          = 9;
    func_02021c7c(param_1);
    func_02020618(param_1);
    func_0202f268(param_1);
    func_ov003_02170e24(param_1);
}
