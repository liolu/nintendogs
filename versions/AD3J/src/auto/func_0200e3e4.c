/* compiler: 1.2/base */
/* func_020a1164 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02123601[];
extern u8 data_02123600[];
extern u16 data_021328d8;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_0214a2c4[];

void func_020a43a0(u32 *p, u32 a, u32 b);
void func_020a1f94(u32 *p, u32 a);
u32 func_02008ad4(u32 *p);
u32 func_0200b0c8(s32 a, u32 b, s32 c);
u32 func_0200b080(s32 a, u32 b, s32 c);
u32 _s32_div_f(u32 a, u32 b);
void func_020a1db8(u32 *p, u32 a, u32 b);
void func_020a1ee0(u32 *p, u32 a);
u32 func_02008a9c(u32 *p);
void func_020a1d88(u32 *p, u32 a, u32 b);

u32 func_0200e3e4(u32 *param_1, s32 param_2, u32 param_3, s32 param_4, u32 *param_5) {
    s32 iVar4;
    s32 iVar5;
    u32 uVar2;
    u32 uVar3;
    u32 uVar6;
    u32 r4;

    iVar4 = -1;
    func_020a43a0(param_1, param_2, param_3);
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
        iVar5 = ((Obj *) data_0214a2c4)->unk_18 * 6;
        uVar3 = data_02123601[iVar5];
        uVar2 = func_02008ad4(param_5);
        uVar6 = data_02123600[iVar5];
        if (uVar2 <= uVar6) {
            r4 = func_0200b0c8(iVar4, param_3, param_4);
            goto Lcommon;
        }
        if (uVar2 >= uVar3) {
            goto Lzero;
        }
        r4 = _s32_div_f(func_0200b0c8(iVar4, param_3, param_4) * (uVar3 - uVar2), uVar3 - uVar6);
        goto Lcommon;
    Lzero:
        func_020a1f94(param_1, 0);
        return 0;
    Lcommon:
        iVar4 = func_0200b080(iVar4, param_3, param_4);
        func_020a1db8(param_1, data_021328d8, iVar4);
        func_020a1ee0(param_1, r4);
        iVar4 = func_02008a9c(param_5);
        func_020a1d88(param_1, data_021328d8, iVar4);
    }
LAB_ret1:
    return 1;
}
