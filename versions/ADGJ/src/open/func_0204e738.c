/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020454f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203f9b0(u8 *p);
extern void func_02030f94(s32 a, void *b);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern void func_0203921c(u8 *p);

void func_0204e738(u8 *p) {
    s32 iVar2;
    iVar2 = func_0203f9b0(p);
    if (iVar2 != 0) {
        func_02030f94(iVar2, p + 0x3d8);
    }
    if (func_02032064(p, 0, 1) != 0) {
        *(s8 *) (p + 138) = -1;
        return;
    }
    if (iVar2 == 0) {
        *(s8 *) (p + 138) = -1;
        func_0203921c(p);
        return;
    }
    if (*(u16 *) (p + 0x10a) > 120) {
        *(s8 *) (p + 138) = -1;
        func_0203921c(p);
    }
}
