/* compiler: 1.2/base */
/* func_0211195c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_0209dc98(u32 a, void *b, s32 c);
extern void func_0209dbec(u32 a, void *b, s32 c);
extern void func_020de1c8(void *a, s32 b, s32 c);
extern void func_020acd54(s32 a, s32 b, void *c, s32 d);
extern void func_020f3ae0(s32 a, void *b, s32 c, s32 d);
extern void func_020f3ab0(s32 a, void *b, s32 c, s32 d);
extern void func_020de434(s32 a, s32 b, s32 c);
extern void func_02007478(s32 a, s32 b, s32 c);
extern void func_02007460(s32 a, s32 b, s32 c);

void func_020f2304(u8 *param_1) {
    s32 iVar1;
    s32 iVar2;
    u8 *O;

    O = *(u8 **) &data_021554e8;
    switch (*(s32 *) (param_1 + 4)) {
        case 1:
            func_0209dc98(0x06204000, param_1 + 0x818, 0x4000);
            func_0209dc98(0x06203000, param_1 + 20, 0x800);
            func_0209dbec(0x05000400, param_1 + 0x481c, 0xe0);
            *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & 0x43) | 0x708;
            func_020de1c8(param_1 + 20, 0x400, 7);
            func_020acd54(31, 0xe0, param_1 + 0x481c, 0xe0);
            func_020f3ae0(3, param_1 + 0x818, 0, 0x4000);
            func_020f3ab0(3, param_1 + 20, 0, 0x800);
            break;
        case 2:
            func_020de434(2, 8, 1);
            func_02007478(*(s16 *) (param_1 + 8), *(s16 *) (param_1 + 10), *(s16 *) (param_1 + 12));
            *(s32 *) param_1 = 1;
            break;
        case 3:
            func_020de434(2, 8, 1);
            func_02007460(*(s16 *) (param_1 + 8), *(s16 *) (param_1 + 10), *(s16 *) (param_1 + 12));
            *(s32 *) param_1 = 2;
            break;
        case 4:
            func_020de434(2, 8, 0);
            *(vu32 *) 0x04001000 = *(vu32 *) 0x04001000 & 0xffff1fff;
            *(s32 *) param_1     = 0;
            break;
        case 0:
        default:
            iVar2 = *(s32 *) (O + 0xa8);
            if (iVar2 != 1) {
                iVar1 = *(s32 *) (O + 0xb8);
                if (iVar1 != 10 && iVar1 != 3 && iVar1 != 0x29 && iVar2 != 11 && *(s32 *) param_1 == 0) {
                    func_020de434(2, 8, 0);
                }
            }
            break;
    }
    *(s32 *) (param_1 + 4) = 0;
}
