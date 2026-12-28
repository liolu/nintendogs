/* compiler: 1.2/base */
/* func_02124608 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021320c9[];
extern u8 data_021320c8[];
extern u16 data_02144210;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_0215c680[];

void func_0206e76c(u32 *p, u32 a, u32 b);
void func_0206c3a0(u32 *p, u32 a);
u32 func_0209c918(u32 *p);
u32 func_0209ef54(s32 a, u32 b, s32 c);
u32 func_0209ef0c(s32 a, u32 b, s32 c);
u32 _s32_div_f(u32 a, u32 b);
void func_0206c1c4(u32 *p, u32 a, u32 b);
void func_0206c2ec(u32 *p, u32 a);
u32 func_0209c8e0(u32 *p);
void func_0206c194(u32 *p, u32 a, u32 b);

u32 func_020a236c(u32 *param_1, s32 param_2, u32 param_3, s32 param_4, u32 *param_5) {
    s32 iVar4;
    s32 iVar5;
    u32 uVar2;
    u32 uVar3;
    u32 uVar6;
    u32 r4;

    iVar4 = -1;
    func_0206e76c(param_1, param_2, param_3);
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
        iVar5 = ((Obj *) data_0215c680)->unk_18 * 6;
        uVar3 = data_021320c9[iVar5];
        uVar2 = func_0209c918(param_5);
        uVar6 = data_021320c8[iVar5];
        if (uVar2 <= uVar6) {
            r4 = func_0209ef54(iVar4, param_3, param_4);
            goto Lcommon;
        }
        if (uVar2 >= uVar3) {
            goto Lzero;
        }
        r4 = _s32_div_f(func_0209ef54(iVar4, param_3, param_4) * (uVar3 - uVar2), uVar3 - uVar6);
        goto Lcommon;
    Lzero:
        func_0206c3a0(param_1, 0);
        return 0;
    Lcommon:
        iVar4 = func_0209ef0c(iVar4, param_3, param_4);
        func_0206c1c4(param_1, data_02144210, iVar4);
        func_0206c2ec(param_1, r4);
        iVar4 = func_0209c8e0(param_5);
        func_0206c194(param_1, data_02144210, iVar4);
    }
LAB_ret1:
    return 1;
}
