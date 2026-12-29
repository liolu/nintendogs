/* compiler: 1.2/base */
/* func_020d1ea8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0206c628(s32);
extern void func_0206d8f8(s32);
extern void func_0207e5d8(void *, s32, s32, s32);
extern void func_0207e5cc(void *);
extern void func_02080fe8(void *, s32, s32, s32);
extern void func_02080d60(void *, s32, s32);
extern u8 *data_021554c8;
extern u16 data_02149e3c;

void func_02080a94(u8 *param_1) {
    s32 uVar1;
    uVar1 = func_0206c628((s32) * (s16 *) (data_021554c8 + 0x7c));
    switch (uVar1) {
        case 4:
            func_02080fe8(param_1, 200, 3, 2);
            return;
        case 5:
            func_02080fe8(param_1, 200, 3, 3);
            return;
        case 6:
            func_02080d60(param_1, 90, 0);
            return;
        case 0:
        case 1:
            func_0207e5d8(param_1, 3, -1, 0);
            return;
        case 11:
            func_0206d8f8(1);
            if (*(s32 *) (param_1 + 0x34) == 2) {
                func_0207e5d8(param_1, 19, -1, 0);
            }
            if (((u16) (data_02149e3c & 0x200)) == 0) {
                return;
            }
            if (*(s32 *) (param_1 + 0x34) == 19) {
                func_0207e5d8(param_1, 26, -1, 0);
                func_0207e5cc(param_1);
                return;
            }
            if (*(s32 *) (param_1 + 0x34) != 26) {
                return;
            }
            func_0207e5d8(param_1, 19, -1, 0);
            func_0207e5cc(param_1);
            return;
        case 12:
            func_0206d8f8(1);
            if (*(s32 *) (param_1 + 0x34) == 2) {
                func_0207e5d8(param_1, 3, -1, 0);
            }
            if (((u16) (data_02149e3c & 0x200)) == 0) {
                return;
            }
            if (*(s32 *) (param_1 + 0x34) == 3) {
                func_0207e5d8(param_1, 25, -1, 0);
                func_0207e5cc(param_1);
                return;
            }
            if (*(s32 *) (param_1 + 0x34) != 25) {
                return;
            }
            func_0207e5d8(param_1, 3, -1, 0);
            func_0207e5cc(param_1);
            return;
        case 13:
            func_02080fe8(param_1, 90, 0, 3);
            return;
        default:
            break;
    }
    func_02080fe8(param_1, 90, 0, 3);
}
