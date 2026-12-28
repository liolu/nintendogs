/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02173e50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_020350a8(u8 *p, u32 v);
void func_0203e280(u8 *p, u32 a, u32 b);
s32 func_0202de70(u8 *p);
void func_020a1788(u32 v);
void func_020a150c(s32 a, s32 b);
void func_02028f90(u8 *p, u32 a, u32 b);
void func_0203e2b8(u8 *p, u32 v);
s32 func_02039764(u8 *p);
u8 *func_0210634c(void);
void func_02105dc4(u32 a, s32 b);

void func_ov002_0216fa3c(u8 *param_1) {
    s32 iVar2;
    u32 bVar1;
    u32 w;

    iVar2 = func_020350a8(param_1, 1);
    if (iVar2 != 0) {
        func_0203e280(param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) > 100) {
        iVar2 = func_0202de70(param_1);
        if (iVar2 != 0) {
            func_020a1788(3);
        }
        func_020a150c(*(s8 *) (param_1 + 0x88), *(s16 *) (param_1 + 0xf6));
        func_02028f90(param_1, 0x57, 1);
        func_0203e2b8(param_1, 0xc);
        bVar1 = 1;
    } else {
        bVar1 = 0;
    }
    if (bVar1) {
        iVar2 = func_02039764(param_1);
        if (iVar2 != 0) {
            w                   = (u32) func_0210634c() + 136;
            *(u32 *) (w + 0x6c) = 0;
            func_02105dc4(2, *(s8 *) (param_1 + 0x88));
        }
    }
}
