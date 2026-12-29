/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e9268 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554ac;
extern u8 data_027c0c58[];
extern u8 data_0212fc70[];
extern u8 data_0212fc72[];
extern u8 data_0212fc74[];
extern u8 *func_02003844(u8 *p, s32 n);
extern void func_020feae8(u8 *p, s32 v);
extern void func_020ff004(u8 *p, u32 f);
extern void func_02110ee4(void);
extern void func_021115c0(void);
extern void func_02110fd8(void);
extern u32 func_02111220(s32 a, s32 b);

u8 *func_02110dd4(u8 *param_1, s32 param_2) {
    u8 *puVar4;
    s32 iVar7;
    s32 o18;
    s32 o6;
    s16 r;
    s32 mode;

    mode   = param_2;
    puVar4 = func_02003844(param_1, 0x34);
    iVar7  = 0;
    func_020feae8(puVar4, mode);
    if (data_021554ac != 0 && *(u16 *) (data_021554ac + 6) == 24) {
        iVar7 = 1;
    }
    if (*(s32 *) (puVar4 + 0x24) == 0) {
        data_027c0c58[0] = 4;
        func_021115c0();
    }
    if (*(s32 *) (puVar4 + 0x24) == 0) {
        mode = 0;
    } else if (*(s32 *) (puVar4 + 0x24) == 1) {
        mode = 1;
    } else if (*(s32 *) (puVar4 + 0x24) == 2) {
        mode = 2;
    } else {
        mode = 0;
    }
    r                        = (s16) func_02111220(iVar7, mode);
    o18                      = iVar7 * 18;
    o6                       = mode * 6;
    *(s16 *) (puVar4 + 0x28) = r;
    *(s16 *) (puVar4 + 0x2a) = *(s16 *) ((u32) (data_0212fc70 + o18) + o6);
    *(s16 *) (puVar4 + 0x2c) = *(s16 *) ((u32) (data_0212fc72 + o18) + o6);
    *(s16 *) (puVar4 + 0x2e) = *(s16 *) ((u32) (data_0212fc74 + o18) + o6);
    if (*(s32 *) (puVar4 + 0x24) == 0) {
        func_02110fd8();
    }
    func_020ff004(puVar4, (u32) func_02110ee4);
    return puVar4;
}
