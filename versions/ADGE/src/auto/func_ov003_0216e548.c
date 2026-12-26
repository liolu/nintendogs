/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021704a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020268cc(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02033e78(u8 *p);
extern void func_020e1478(void);
extern u8 data_0215a04c[];

void func_ov003_0216e548(u8 *param_1)
{
    u32 flags;
    *(u16 *)(param_1 + 256 + 82) = 21;
    *(u16 *)(param_1 + 256 + 86) = 1;
    param_1[147] = 5;
    param_1[152] = 1;
    func_020268cc(param_1);
    func_02025594(param_1);
    flags = *(u32 *)(param_1 + 0x948);
    *(u32 *)(param_1 + 0x948) = flags | 1;
    func_02033e78(param_1);
    if (**(u16 **)data_0215a04c == 1) {
        func_020e1478();
        return;
    }
}
