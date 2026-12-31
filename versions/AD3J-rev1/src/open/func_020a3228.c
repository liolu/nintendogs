/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f5d58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern s32 func_02095610(u8 *p);
extern s32 func_0209335c(u8 *p);
extern void func_0209565c(u8 *p, u32 a);
extern u32 func_02095590(u8 *p, u32 a);
extern s32 func_020039d0(void);
extern u32 func_02095784(u8 *p);

void func_020a3228(u8 *param_1) {
    s32 r;
    u32 uVar2;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            if (*(s32 *) (*(u8 **) &data_02153740 + 0xb8) == 30) {
                func_02095610(param_1);
            }
            break;
        case 1:
            r = func_0209335c(param_1);
            if (r != 0) {
                return;
            }
            if (*(u32 *) (*(u8 **) &data_02153740 + 0xa34) != 0xffffffff) {
                return;
            }
            func_0209565c(param_1, 2);
            func_02095590(param_1, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            r = func_020039d0();
            if (r == 0) {
                return;
            }
            func_02095784(param_1);
    }
}
