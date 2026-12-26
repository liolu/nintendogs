/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_020b613c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x66];
    u16 unk_66;
} Unk1;

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
    u8 unk_24[0x6];
    s16 unk_2a;
    s16 unk_2c;
    u8 unk_2e[0x10];
    s16 unk_3e;
} Obj;

extern s32 func_0203b8e8(u32 a, s32 b);
extern void func_020e1a14(s32 a, s32 b, s32 c);
extern void func_020e19a0(s32 a);

void func_0211f5f4(Obj *param_1, s32 param_2, u32 param_3, u16 *param_4, s32 param_5) {
    u16 *puVar3;
    s32 iVar6;
    u16 *puVar5;
    s32 iVar9;
    s32 iVar8;
    s32 iVar10;
    s32 uVar7;
    u32 uVar2;
    Unk1 *pb;

    puVar3 = (u16 *) func_0203b8e8(param_3, (s32) param_4);
    switch (param_2) {
        case 0:
            if ((u32) *puVar3 == (u16) * (u32 *) ((u8 *) param_1 + param_1->unk_22 * 4 + 0x30)) {
                param_1->unk_22 = param_1->unk_22 + 1;
                {
                    s32 lim = param_1->unk_2c;
                    if (param_1->unk_22 > lim) {
                        param_1->unk_22 = lim;
                    }
                }
                func_020e1a14(0, *((u8 *) puVar3 + 2), param_5);
                return;
            }
            param_1->unk_2a = param_1->unk_2a + 1;
            if (param_1->unk_2a > 100) {
                param_1->unk_2a = 100;
            }
            func_020e19a0(param_5);
            return;
        case 1:
            if ((u32) *puVar3 == (u32) param_1->unk_3e) {
                param_1->unk_22 = param_1->unk_22 + 1;
                func_020e1a14(1, *((u8 *) puVar3 + 2), param_5);
                return;
            }
            param_1->unk_2a = param_1->unk_2a + 1;
            if (param_1->unk_2a > 100) {
                param_1->unk_2a = 100;
            }
            func_020e19a0(param_5);
            return;
        case 2:
            break;
        default:
            return;
    }
    iVar10 = -1;
    iVar9  = iVar10;
    iVar8  = iVar10;
    uVar7  = 1000;
    func_020e1a14(2, *((u8 *) puVar3 + 2), param_5);
    iVar6  = 0;
    puVar5 = (u16 *) ((u8 *) param_1 + 0x66);
    do {
        u16 kv = *puVar5;
        if (kv == param_3 && *((u8 *) puVar5 + 2) == (u32) param_4) {
            iVar10 = iVar6;
            break;
        }
        if (kv == 0) {
            if (iVar9 < 0) {
                iVar9 = iVar6;
            }
        } else if ((s32) * ((u8 *) puVar3 + 2) < uVar7) {
            iVar8 = iVar6;
            uVar7 = *((u8 *) puVar3 + 2);
        }
        iVar6  = (s16) (iVar6 + 1);
        puVar5 = puVar5 + 2;
    } while (iVar6 < 3);
    if (iVar10 >= 0) {
        return;
    }
    if (iVar9 >= 0) {
        uVar2                = *((u8 *) puVar3 + 2);
        pb                   = (Unk1 *) ((u8 *) param_1 + iVar9 * 4);
        pb->unk_66 = (u16) param_3;
        *((u8 *) pb + 0x68)         = (u8) (u32) param_4;
        *((u8 *) pb + 0x69)         = (u8) uVar2;
        return;
    }
    uVar2                = *((u8 *) puVar3 + 2);
    pb                   = (Unk1 *) ((u8 *) param_1 + iVar8 * 4);
    pb->unk_66 = (u16) param_3;
    *((u8 *) pb + 0x68)         = (u8) (u32) param_4;
    *((u8 *) pb + 0x69)         = (u8) uVar2;
}
