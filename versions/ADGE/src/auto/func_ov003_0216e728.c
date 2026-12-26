/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 *data_0215a04c;
extern void func_020266e8(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02033e78(u8 *p);
extern void func_020e1478(void);

void func_ov003_0216e728(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 17;
    *(u16 *)(param_1 + 256 + 86) = 1;
    *(u8 *)(param_1 + 147) = 5;
    *(u8 *)(param_1 + 152) = 1;
    func_020266e8(param_1);
    func_02025594(param_1);
    *(u32 *)(param_1 + 0x948) |= 1;
    func_02033e78(param_1);
    if (*data_0215a04c == 1) {
        func_020e1478();
    }
}
