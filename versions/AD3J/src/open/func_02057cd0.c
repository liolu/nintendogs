/* compiler: 1.2/base */
/* func_0204ea24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_0204dcd0(void);
extern u32 func_020392d8(u8 *p);
extern void func_0203f78c(u8 *p, s16 v);
extern void func_02047c30(u8 *p, u32 v);
extern void func_020309bc(u8 *p, u32 v);

u32 func_02057cd0(u8 *param_1, u8 *param_2) {
    u32 uVar1;
    s32 t;
    uVar1 = func_0204dcd0();
    if ((uVar1 & 0x100) == 0) {
        return func_020392d8(param_1);
    }
    t = (s8) (*(s8 *) (param_1 + 0xa4) - 4);
    if ((u8) t <= 1) {
        goto RET0;
    }
    t = (s8) (*(s8 *) (param_2 + 0xa4) - 4);
    if ((u8) t > 1) {
        goto BODY;
    }
RET0:
    return 0;
BODY:
    t = *(s8 *) (param_2 + 0x88);
    func_0203f78c(param_1, (s16) t);
    func_02047c30(param_1, 0x26f);
    t = *(s8 *) (param_1 + 0x88);
    func_0203f78c(param_2, (s16) t);
    func_020309bc(param_2, 0x18);
    return 1;
}
