/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020454f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020361f0(u8 *p);
extern void func_02027644(s32 a, void *b);
extern s32 func_02028714(u8 *p, u32 a, u32 b);
extern void func_0202f9a0(u8 *p);

void func_020451d4(u8 *p) {
    s32 iVar2;
    iVar2 = func_020361f0(p);
    if (iVar2 != 0) {
        func_02027644(iVar2, p + 948);
    }
    if (func_02028714(p, 0, 1) != 0) {
        *(s8 *) (p + 138) = -1;
        return;
    }
    if (iVar2 == 0) {
        *(s8 *) (p + 138) = -1;
        func_0202f9a0(p);
        return;
    }
    if (*(u16 *) (p + 252) > 120) {
        *(s8 *) (p + 138) = -1;
        func_0202f9a0(p);
    }
}
