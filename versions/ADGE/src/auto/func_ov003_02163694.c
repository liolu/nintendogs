/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021655f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02025d60(u8 *p);
void func_02025538(u8 *p);
void func_02033e78(u8 *p);

void func_ov003_02163694(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 4;
    param_1[147] = 4;
    param_1[152] = 6;
    param_1[151] = 5;
    func_02025d60(param_1);
    func_02025538(param_1);
    func_02033e78(param_1);
}
