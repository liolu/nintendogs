/* compiler: 1.2/base */
/* func_020fdb24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern void func_020b51e4(u8 *a, u8 **b, u8 *c);
extern void func_020a50bc(s32 a);

void func_020a4fbc(void) {
    u8 **piVar1;
    u8 *obj;
    u8 *puVar3;
    u8 *iv4;
    s32 iVar2;
    s32 bVar5;

    piVar1 = &data_02153740;
    bVar5  = 0;
    obj    = *piVar1;
    if (*(s32 *) (obj + 0xac) == 3 && *(s32 *) (obj + 0x34d8) != 0) {
        *(u32 *) (obj + 0x34d8)   = 0;
        *(u32 *) (*piVar1 + 0xac) = 0;
        puVar3                    = *piVar1;
        bVar5                     = 1;
        *(u32 *) (puVar3 + 0xbc)  = *(u32 *) (puVar3 + 0xb8);
        obj                       = *piVar1;
        *(u32 *) (obj + 0xb8)     = 1;
        func_020b51e4(obj, piVar1, puVar3);
    }
    iv4   = data_02153740;
    iVar2 = *(s32 *) (iv4 + 0xb4);
    if (iVar2 == -1) {
        return;
    }
    if (*(s32 *) (iv4 + 0xb8) == 0) {
        goto check;
    }
    if (!bVar5) {
        goto body;
    }
check:
    if (iVar2 < 0) {
        return;
    }
    if (iVar2 < 0x2b) {
        func_020a50bc(iVar2);
        return;
    }
    return;
body:
    if (*(s32 *) (iv4 + 0xac) != 3) {
        *(u32 *) (iv4 + 0xac)             = 3;
        *(u32 *) (data_02153740 + 0x34f4) = 1;
        *(u32 *) (data_02153740 + 0x34d8) = 0;
        if (*(s32 *) (data_02153740 + 0xb4ac) != 0) {
            *(u32 *) (data_02153740 + 0xb4b4) = 1;
        }
    }
}
