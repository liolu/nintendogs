/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021640f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_0215a064;
extern void func_02025d80(u8 *p);
extern void func_02025480(u8 *p);
extern void *func_020361ac(u8 *p);
extern s32 func_020abb3c(void *p);
extern void func_0206823c(T3 *a, T3 *b, u32 *c);
extern s32 func_02068038(u32 *c);

void func_ov003_02162194(u8 *param_1)
{
    T3 loc;
    u32 a14[3];
    s32 bVar1;
    u8 *iVar2;
    u32 t;

    *(u16 *)(param_1 + 0x152) = 0x159;
    *(u16 *)(param_1 + 0x156) = 1;
    param_1[147] = 7;
    param_1[158] = 1;
    func_02025d80(param_1);
    func_02025480(param_1);
    t = *(u32 *)(param_1 + 0x948);
    *(u32 *)(param_1 + 0x948) = t | 4;
    *(T3 *)(param_1 + 0x390) = *(T3 *)(param_1 + 0x2e8);
    *(u32 *)(param_1 + 0x490) = 0;
    *(u32 *)(param_1 + 0x494) = 0;
    *(u32 *)(param_1 + 0x498) = 0;
    *(u32 *)(param_1 + 0x464) = *(u32 *)(param_1 + 0x484);
    iVar2 = func_020361ac(param_1);
    if (iVar2 == 0) {
        return;
    }
    if (*(s16 *)(iVar2 + 0x90) == 0) {
        goto yes;
    }
    if (*(s16 *)(iVar2 + 0x90) != 2) {
        goto second;
    }
yes:
    bVar1 = 1;
    goto done;
second:
    if (*(s16 *)(iVar2 + 0x94) != 53) {
        goto zero;
    }
    if (func_020abb3c(iVar2) == 0) {
        bVar1 = 1;
        goto done;
    }
zero:
    bVar1 = 0;
done:
    if (bVar1 != 0) {
        return;
    }
    loc = *(T3 *)(data_0215a064 + 0x9c);
    func_0206823c(&loc, (T3 *)(param_1 + 0x2e8), a14);
    *(u32 *)(param_1 + 0x464) = func_02068038(a14);
}
