/* compiler: 1.2/base */
/* func_ov004_0216a110 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
} Obj;

s32 func_02022e40(u8 *p);
s32 func_0203bcb0(u8 *p);
s32 func_0202dcc0(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
void func_02029574(u8 *p);
void func_02027fb0(u8 *p, s32 a, s32 b);
void func_020bbf64(void);

void func_ov004_0216a030(Obj *param_1) {
    s32 iVar3;
    s32 sVar2;

    if (param_1->unk_112 != 0) {
        iVar3 = 0;
        goto end;
    }
    switch (param_1->unk_f0) {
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
    if (func_02022e40((u8 *) param_1) == 0) {
        goto c2;
    }
    sVar2 = func_0203bcb0((u8 *) param_1);
    iVar3 = func_0202dcc0((u8 *) param_1, 0, 0, sVar2, param_1->unk_a5, 1);
    goto end;
c2:
    func_02029574((u8 *) param_1);
    iVar3 = 0;
end:
    if (iVar3 != 0) {
        func_02029574((u8 *) param_1);
        func_02027fb0((u8 *) param_1, 1, 10000);
        func_02027fb0((u8 *) param_1, 5, 0);
        func_020bbf64();
        return;
    }
}
