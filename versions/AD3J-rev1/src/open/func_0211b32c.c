/* compiler: 1.2/base */
/* func_020d1ea8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02106e88(s32);
extern void func_02108158(s32);
extern void func_02118e54(void *, s32, s32, s32);
extern void func_02118e48(void *);
extern void func_0211b880(void *, s32, s32, s32);
extern void func_0211b5f8(void *, s32, s32);
extern u8 *data_02153720;
extern u16 data_0214affc;

void func_0211b32c(u8 *param_1) {
    s32 uVar1;
    uVar1 = func_02106e88((s32) * (s16 *) (data_02153720 + 0x7c));
    switch (uVar1) {
        case 4:
            func_0211b880(param_1, 200, 3, 2);
            return;
        case 5:
            func_0211b880(param_1, 200, 3, 3);
            return;
        case 6:
            func_0211b5f8(param_1, 90, 0);
            return;
        case 0:
        case 1:
            func_02118e54(param_1, 3, -1, 0);
            return;
        case 11:
            func_02108158(1);
            if (*(s32 *) (param_1 + 0x34) == 2) {
                func_02118e54(param_1, 19, -1, 0);
            }
            if (((u16) (data_0214affc & 0x200)) == 0) {
                return;
            }
            if (*(s32 *) (param_1 + 0x34) == 19) {
                func_02118e54(param_1, 26, -1, 0);
                func_02118e48(param_1);
                return;
            }
            if (*(s32 *) (param_1 + 0x34) != 26) {
                return;
            }
            func_02118e54(param_1, 19, -1, 0);
            func_02118e48(param_1);
            return;
        case 12:
            func_02108158(1);
            if (*(s32 *) (param_1 + 0x34) == 2) {
                func_02118e54(param_1, 3, -1, 0);
            }
            if (((u16) (data_0214affc & 0x200)) == 0) {
                return;
            }
            if (*(s32 *) (param_1 + 0x34) == 3) {
                func_02118e54(param_1, 25, -1, 0);
                func_02118e48(param_1);
                return;
            }
            if (*(s32 *) (param_1 + 0x34) != 25) {
                return;
            }
            func_02118e54(param_1, 3, -1, 0);
            func_02118e48(param_1);
            return;
        case 13:
            func_0211b880(param_1, 90, 0, 3);
            return;
        default:
            break;
    }
    func_0211b880(param_1, 90, 0, 3);
}
