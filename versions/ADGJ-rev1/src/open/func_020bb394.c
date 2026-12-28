/* compiler: 1.2/base */
/* func_02115080 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern void func_020bdb00(void *p);
extern void func_020af728(s32 v);

void func_020bb394(void) {
    s32 iVar1;
    u8 *piVar3;
    u8 *q;

    *(s32 *) (data_02153740 + 0x9f0) = 0;
    q                                = data_02153740 + 196;
    func_020bdb00(q + 24);
    func_020bdb00(q + 84);
    func_020bdb00(q + 144);
    piVar3 = q + 204;
    q      = q + 384;
    iVar1  = 0;
    do {
        func_020bdb00(piVar3);
        func_020bdb00(q);
        iVar1  = iVar1 + 1;
        piVar3 = piVar3 + 60;
        q      = q + 60;
    } while (iVar1 < 3);
    func_020af728(1);
}
