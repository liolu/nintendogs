/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165a58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02025d60(u8 *p);
extern void func_02025850(u8 *p);
extern void func_02033e78(u8 *p);

void func_ov003_02163af8(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 145;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 4;
    *(param_1 + 147) = 20;
    *(param_1 + 151) = 5;
    func_02025d60(param_1);
    func_02025850(param_1);
    func_02033e78(param_1);
}
