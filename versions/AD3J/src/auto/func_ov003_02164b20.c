/* compiler: 1.2/base */
/* func_ov004_0216a110 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_0202c704(u8 *p);
s32 func_0204505c(u8 *p);
s32 func_0203719c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
void func_02032b7c(u8 *p);
void func_02031880(u8 *p, s32 a, s32 b);
void func_0206b3b4(void);

void func_ov003_02164b20(u8 *param_1) {
    s32 iVar3;
    s32 sVar2;

    if (*(u16 *) (param_1 + 0x120) != 0) {
        iVar3 = 0;
        goto end;
    }
    switch (*(s16 *) (param_1 + 0xf0)) {
        case 0:
            goto c1;
        case 0x6f:
            goto zz;
        default:
            goto c1;
    }
zz:
    iVar3 = 0;
    goto end;
c1:
    if (func_0202c704(param_1) == 0) {
        goto c2;
    }
    sVar2 = func_0204505c(param_1);
    iVar3 = func_0203719c(param_1, 0, 0, sVar2, *(u8 *) (param_1 + 0xc4), 1);
    goto end;
c2:
    func_02032b7c(param_1);
    iVar3 = 0;
end:
    if (iVar3 != 0) {
        func_02032b7c(param_1);
        func_02031880(param_1, 1, 10000);
        func_02031880(param_1, 5, 0);
        func_0206b3b4();
        return;
    }
}
