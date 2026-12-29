/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02036bac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02153704[];
extern u8 data_021385a8[];
extern s32 func_02009b24(s32 *a, s32 *b);
extern void func_02036fbc(u8 *p, s32 a);
extern void func_02069668(s32 *a, s32 *b, s32 *c);

typedef struct {
    u32 w[3];
} V3;

void func_020366d4(u8 *param_1, s32 *param_2, s32 *param_3) {
    s32 iVar6;
    s32 iVar7;
    s32 uVar10;
    s32 uVar8;
    s32 uVar11;
    s32 iVar9;
    s32 *pp;
    s16 sVar2;
    s64 wide;

    iVar6  = func_02009b24(param_2, (s32 *) (param_1 + 0x2a0));
    pp     = *(s32 **) data_02153704;
    uVar8  = pp[3];
    uVar10 = ((s32) (((s64) (uVar8) * (uVar8) + 0x800) >> 12));
    if (*(s32 *) (param_1 + 0x488) == 0) {
        uVar8                      = ((s32) (((s64) (uVar8) * (3280) + 0x800) >> 12));
        *(s32 *) (param_1 + 0x26c) = ((s32) (((s64) (param_3[0]) * (uVar8) + 0x800) >> 12));
        *(s32 *) (param_1 + 0x270) = param_2[1];
        *(s32 *) (param_1 + 0x274) = ((s32) (((s64) (param_3[2]) * (uVar8) + 0x800) >> 12));
        if (*(s32 *) (param_1 + 0x48c) != 0) {
            uVar11                     = *(s32 *) (param_1 + 0x26c);
            *(s32 *) (param_1 + 0x26c) = ((s32) (((s64) (uVar11) * (-6150) + 0x800) >> 12));
            uVar11                     = *(s32 *) (param_1 + 0x274);
            *(s32 *) (param_1 + 0x274) = ((s32) (((s64) (uVar11) * (-6150) + 0x800) >> 12));
        }
        wide  = (s64) uVar10;
        iVar7 = func_02009b24((s32 *) (param_1 + 0x26c), param_2);
        if (iVar7 < ((s32) (((wide) * (1025) + 0x800) >> 12))) {
            *(s32 *) (param_1 + 0x48c) = 1 - *(s32 *) (param_1 + 0x48c);
        }
        func_02069668((s32 *) (param_1 + 0x2a0), (s32 *) (param_1 + 0x1a4), (s32 *) (param_1 + 0x278));
        func_02036fbc(param_1, 0x312);
        if (iVar6 > ((s32) (((wide) * (2009) + 0x800) >> 12))) {
            *(s32 *) (param_1 + 0x488) = 1;
            *(u16 *) (param_1 + 0x150) = 0;
            *(s32 *) (param_1 + 0x240) = 0;
            *(s32 *) (param_1 + 0x244) = 273;
            *(s32 *) (param_1 + 0x24c) = 2460;
        }
        return;
    }
    *(V3 *) (param_1 + 0x278) = *(V3 *) param_2;
    *(V3 *) (param_1 + 0x26c) = *(V3 *) (param_1 + 0x2a0);
    func_02036fbc(param_1, 0x312);
    if (iVar6 >= ((s32) (((s64) (uVar10) * (1476) + 0x800) >> 12))) {
        return;
    }
    *(s32 *) (param_1 + 0x488) = 0;
    sVar2                      = *(s16 *) (param_1 + 0xfc);
    if (sVar2 >= 17) {
        if (sVar2 > 22) {
            return;
        }
        *(s16 *) (param_1 + 0x150) = sVar2;
        ((void (**)(u8 *)) data_021385a8)[*(s16 *) (param_1 + 0xfc) - 17](param_1);
    }
}
