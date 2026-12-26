/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170520 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026928(s32 a);
extern void func_02025594(s32 a);
extern void func_02033e78(s32 a);
extern void func_020e1478(void);
extern u16 *data_0215a04c;

void func_ov003_0216e5c0(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 20;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 1;
    ((u8 *)param_1)[147] = 5;
    ((u8 *)param_1)[152] = 1;
    func_02026928(param_1);
    func_02025594(param_1);
    *(vu32 *)((u8 *)param_1 + 0x948) = *(vu32 *)((u8 *)param_1 + 0x948) | 1;
    func_02033e78(param_1);
    if (*data_0215a04c == 1) {
        func_020e1478();
    }
}
