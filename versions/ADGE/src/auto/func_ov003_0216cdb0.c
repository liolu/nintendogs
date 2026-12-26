/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ed10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern void func_02025d04(u8 *p);
extern void func_02044904(s32 v);

void func_ov003_0216cdb0(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 145;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 1;
    *(param_1 + 147) = 5;
    *(param_1 + 152) = 1;
    func_02026b9c(param_1);
    func_02025d04(param_1);
    *(vu32 *)(param_1 + 0x948) = *(vu32 *)(param_1 + 0x948) | 2;
    func_02044904(*(s8 *)(param_1 + 0x88));
}
