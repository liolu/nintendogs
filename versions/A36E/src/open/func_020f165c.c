/* compiler: 1.2/base */
/* func_02115080 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020f3d68(void *p);
extern void func_020e57f0(s32 v);

void func_020f165c(void) {
    s32 iVar1;
    u8 *piVar3;
    u8 *q;

    *(s32 *) (data_02154940 + 0xba4) = 0;
    q                                = data_02154940 + 196;
    func_020f3d68(q + 24);
    func_020f3d68(q + 84);
    func_020f3d68(q + 144);
    piVar3 = q + 204;
    q      = q + 384;
    iVar1  = 0;
    do {
        func_020f3d68(piVar3);
        func_020f3d68(q);
        iVar1  = iVar1 + 1;
        piVar3 = piVar3 + 60;
        q      = q + 60;
    } while (iVar1 < 3);
    func_020e57f0(1);
}
