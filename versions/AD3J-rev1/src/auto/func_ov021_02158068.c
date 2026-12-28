/* compiler: 1.2/base */
/* func_ov021_0215c448 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_02005da4(u16 *a);
void func_020cedcc(u16 *a);
u16 *func_020055c8(u32 *p, u16 *a);
void func_02005598(u16 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_020ced68(u16 *p);

u16 *func_ov021_02158068(u32 *param_1) {
    u16 arr[20];
    u16 *puVar1;

    func_02005da4(arr);
    arr[1] = 1;
    func_020cedcc(arr);
    arr[4]  = 0;
    arr[7]  = 32;
    arr[11] = 3;
    arr[12] = 16;
    arr[8]  = 64;
    arr[3]  = 1;
    arr[5]  = 1;
    arr[14] = 4;
    puVar1  = func_020055c8(param_1, arr);
    func_02005598(puVar1 + 22, 1, 0, 0, 1, 5, 1, 0);
    func_020ced68(puVar1);
    return puVar1;
}
