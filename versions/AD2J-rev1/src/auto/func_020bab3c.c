/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02114830 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern void func_020a35a4(u8 *p, u32 v);
extern void func_020b223c(int a, int b, int c, int d);
extern void func_020b93d4(int a, int b);
extern void func_020b9408(int a, int b);
extern void func_020b9218(int a, int b);
extern void func_020b91bc(int a, int b);
extern void func_020a36f8(u8 *p, int a, int b, int c, int d, u32 e, int f, int g);

void func_020bab3c(u8 *param_1) {
    u32 uVar1;
    u8 *r6;

    uVar1 = (((*(u16 *) 0x04000304) & 0x8000) >> 15) == 0;
    if (uVar1 != 0) {
        goto skip;
    }
    r6 = data_02153740 + 0x4064;
    if (*(s32 *) (r6 + 0x28) != 0) {
        func_020a35a4(param_1 + 8, *(u32 *) (r6 + 4));
        func_020a35a4(param_1 + 0x30, *(u32 *) (r6 + 8));
    }
    func_020b223c(0, 1, 2, 0xffff);
    if (*(s32 *) (param_1 + 4) == 1) {
        r6 = data_02153740 + 0xfdac;
        func_020b93d4(0, 0);
        func_020b9408(0, *(s32 *) (r6 + 4));
        func_020b9218(0, *(s32 *) (r6 + 8));
        func_020b91bc(0, *(s32 *) (r6 + 0xc));
        r6 = data_02153740 + 0x4064;
        func_020a36f8(param_1 + 8, 0, 4, 15, 2, *(u32 *) (r6 + 4), 0, 12);
        func_020a36f8(param_1 + 0x30, 0, 4, 18, 2, *(u32 *) (r6 + 8), 0, 12);
    }
skip:
    *(u32 *) (param_1 + 4) = uVar1;
}
