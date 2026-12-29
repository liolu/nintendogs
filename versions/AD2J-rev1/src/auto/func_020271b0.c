/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_020271e8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *func_0206e0d4(u32 *a, u32 *b);
extern u32 *func_02068380(u32 *a);

u32 *func_020271b0(u8 *param_1, u32 *param_2, u32 param_3) {
    u32 *puVar1;

    switch (param_3) {
        case 17:
            return func_0206e0d4((u32 *) (param_1 + 0x544), param_2);
        case 12:
            return func_0206e0d4((u32 *) (param_1 + 0x514), param_2);
        case 11:
            return func_0206e0d4((u32 *) (param_1 + 0x4e4), param_2);
        case 10:
            return func_0206e0d4((u32 *) (param_1 + 0x4b4), param_2);
        case 18:
            return func_0206e0d4((u32 *) (param_1 + 0x574), param_2);
        case 2:
            return func_0206e0d4((u32 *) (param_1 + 0x664), param_2);
        case 3:
            return func_0206e0d4((u32 *) (param_1 + 0x6c4), param_2);
        case 4:
            return func_0206e0d4((u32 *) (param_1 + 0x724), param_2);
        case 6:
            return func_0206e0d4((u32 *) (param_1 + 0x694), param_2);
        case 7:
            return func_0206e0d4((u32 *) (param_1 + 0x6f4), param_2);
        case 8:
            return func_0206e0d4((u32 *) (param_1 + 0x754), param_2);
        case 27:
            return func_0206e0d4((u32 *) (param_1 + 0x784), param_2);
        case 28:
            return func_0206e0d4((u32 *) (param_1 + 0x7b4), param_2);
        default:
            break;
    }
    puVar1 = func_02068380(param_2);
    return puVar1;
}
