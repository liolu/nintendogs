/* compiler: 1.2/base */
/* func_020ae980 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 *data_02156a18;

s32 func_020d03e8(u8 *p);
s32 func_020ce160(u8 *p);
s32 func_020d15c8(u8 *p);
s32 func_020e1330(void);
s32 func_020d02fc(u8 *p);
void func_020d055c(u8 *p);
s32 func_020d0fd0(u8 *p);

u32 func_020d14cc(u8 *param_1) {
    u32 uVar3;
    u32 uVar4;
    u8 *g;
    s32 t;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_020d03e8(param_1);
        case 1:
            g     = data_021554e8;
            uVar4 = 0;
            if (*(s32 *) (g + 0xb8) != 12) {
                uVar3 = func_020ce160(param_1);
                uVar4 = uVar3;
            }
            if (uVar4 != 0) {
                return uVar3;
            }
            if (*(s16 *) (param_1 + 0x2a) != 1) {
                goto other;
            }
            t = *(s32 *) (data_02156a18 + 0xa4);
            if (t == 0) {
                return t;
            }
            *(u16 *) (param_1 + 0x2a)         = 0;
            *(u32 *) (data_021554e8 + 0x34d8) = 0;
            return func_020e1330();
        other:
            return func_020d15c8(param_1);
        case 2:
        case 3:
            break;
        case 4:
            t = func_020d02fc(param_1);
            if (t == 0) {
                return t;
            }
            func_020d055c(param_1);
            if (*(s16 *) (param_1 + 0x26) != 6) {
                return *(s16 *) (param_1 + 0x26);
            }
            return func_020d0fd0(param_1);
    }
}
