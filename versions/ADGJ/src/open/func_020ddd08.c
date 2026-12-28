/* compiler: 1.2/base */
/* func_020bb5b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern s32 func_020d03e8(u8 *p);
extern s32 func_020ce160(u8 *p);
extern void func_020d0434(u8 *p, u32 a);
extern u32 func_020d0368(u8 *p, u32 a);
extern s32 func_020039d0(void);
extern u32 func_020d055c(u8 *p);

u32 func_020ddd08(u8 *param_1) {
    s32 r;
    u32 uVar2;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            if (*(s32 *) (*(u8 **) &data_021554e8 + 0xb8) == 30) {
                return func_020d03e8(param_1);
            }
            break;
        case 1:
            r = func_020ce160(param_1);
            if (r != 0) {
                return r;
            }
            if (*(u32 *) (*(u8 **) &data_021554e8 + 0x1dc4) != 0xffffffff) {
                return *(u32 *) (*(u8 **) &data_021554e8 + 0x1dc4);
            }
            func_020d0434(param_1, 2);
            uVar2 = func_020d0368(param_1, 0);
            return uVar2;
        case 2:
        case 3:
            break;
        case 4:
            r = func_020039d0();
            if (r == 0) {
                return r;
            }
            return func_020d055c(param_1);
    }
}
