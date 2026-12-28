/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020454f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02036038(u8 *p);
extern void func_0202761c(s32 a, void *b);
extern s32 func_020286ec(u8 *p, u32 a, u32 b);
extern void func_0202f8a4(u8 *p);

void func_02044dc0(u8 *p) {
    s32 iVar2;
    iVar2 = func_02036038(p);
    if (iVar2 != 0) {
        func_0202761c(iVar2, p + 0x3d8);
    }
    if (func_020286ec(p, 0, 1) != 0) {
        *(s8 *) (p + 138) = -1;
        return;
    }
    if (iVar2 == 0) {
        *(s8 *) (p + 138) = -1;
        func_0202f8a4(p);
        return;
    }
    if (*(u16 *) (p + 0x10a) > 120) {
        *(s8 *) (p + 138) = -1;
        func_0202f8a4(p);
    }
}
