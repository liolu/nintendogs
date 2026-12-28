/* compiler: 1.2/base */
/* func_020bb5b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern s32 func_020aa9f4(u8 *p);
extern s32 func_020a8738(u8 *p);
extern void func_020aaa40(u8 *p, u32 a);
extern u32 func_020aa974(u8 *p, u32 a);
extern s32 func_02003a34(void);
extern u32 func_020aab68(u8 *p);

u32 func_020b8724(u8 *param_1) {
    s32 r;
    u32 uVar2;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            if (*(s32 *) (*(u8 **) &data_02154940 + 0xb8) == 30) {
                return func_020aa9f4(param_1);
            }
            break;
        case 1:
            r = func_020a8738(param_1);
            if (r != 0) {
                return r;
            }
            if (*(u32 *) (*(u8 **) &data_02154940 + 0x1dc4) != 0xffffffff) {
                return *(u32 *) (*(u8 **) &data_02154940 + 0x1dc4);
            }
            func_020aaa40(param_1, 2);
            uVar2 = func_020aa974(param_1, 0);
            return uVar2;
        case 2:
        case 3:
            break;
        case 4:
            r = func_02003a34();
            if (r == 0) {
                return r;
            }
            return func_020aab68(param_1);
    }
}
