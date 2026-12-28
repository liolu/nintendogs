/* compiler: 1.2/base */
/* func_020a1164 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212fd55[];
extern u8 data_0212fd54[];
extern u16 data_02141ee0;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_02158ed8[];

void func_02073738(u32 *p, u32 a, u32 b);
void func_0207136c(u32 *p, u32 a);
u32 func_0209b810(u32 *p);
u32 func_0209de4c(s32 a, u32 b, s32 c);
u32 func_0209de04(s32 a, u32 b, s32 c);
u32 _s32_div_f(u32 a, u32 b);
void func_02071190(u32 *p, u32 a, u32 b);
void func_020712b8(u32 *p, u32 a);
u32 func_0209b7d8(u32 *p);
void func_02071160(u32 *p, u32 a, u32 b);

u32 func_020a1264(u32 *param_1, s32 param_2, u32 param_3, s32 param_4, u32 *param_5) {
    s32 iVar4;
    s32 iVar5;
    u32 uVar2;
    u32 uVar3;
    u32 uVar6;
    u32 r4;

    iVar4 = -1;
    func_02073738(param_1, param_2, param_3);
    if (*param_1 == 0) {
        goto LAB_ret1;
    }
    if (param_2 <= 23) {
        if (param_2 == 23) {
            iVar4 = 49;
        }
    } else {
        switch (param_2) {
            case 42:
                iVar4 = 78;
                break;
            case 37:
            case 38:
            case 39:
            case 40:
                iVar4 = 29;
                break;
            default:
                break;
        }
    }
    if (iVar4 != -1) {
        iVar5 = ((Obj *) data_02158ed8)->unk_18 * 6;
        uVar3 = data_0212fd55[iVar5];
        uVar2 = func_0209b810(param_5);
        uVar6 = data_0212fd54[iVar5];
        if (uVar2 <= uVar6) {
            r4 = func_0209de4c(iVar4, param_3, param_4);
            goto Lcommon;
        }
        if (uVar2 >= uVar3) {
            goto Lzero;
        }
        r4 = _s32_div_f(func_0209de4c(iVar4, param_3, param_4) * (uVar3 - uVar2), uVar3 - uVar6);
        goto Lcommon;
    Lzero:
        func_0207136c(param_1, 0);
        return 0;
    Lcommon:
        iVar4 = func_0209de04(iVar4, param_3, param_4);
        func_02071190(param_1, data_02141ee0, iVar4);
        func_020712b8(param_1, r4);
        iVar4 = func_0209b7d8(param_5);
        func_02071160(param_1, data_02141ee0, iVar4);
    }
LAB_ret1:
    return 1;
}
