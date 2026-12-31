/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021975fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xbc];
    s8 unk_bc;
    u8 pad_bd[0x2b];
    s16 unk_e8;
    u8 pad_ea[0x2];
} Unk2;

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x7c];
    s8 unk_88;
    u8 pad_89[0x75];
} Unk1;

typedef struct {
    u8 pad_0[0x96];
    u16 unk_96;
} Obj;

extern u8 *func_01ffda04(s32 i);
extern void func_020254f0(u8 *p);

void func_ov002_021931f8(Unk1 *param_1, Obj *param_2) {
    u32 bVar1;
    u32 uVar6;
    u32 uVar8;
    s32 iVar10;
    u32 bVar9;
    s16 sh;
    Unk2 *iVar5;
    s32 iVar7;

    if (param_2->unk_96 > 1) {
        return;
    }
    if (*(u16 *) ((u8 *) param_1 + 0x10a) <= 200) {
        return;
    }
    uVar8          = *data_0214b484 * 0x10dcd + 1;
    uVar6          = (u16) (((u32) (u16) uVar8 * 50) >> 16);
    *data_0214b484 = uVar8;
    if (uVar6 != 0) {
        return;
    }
    bVar9  = 1;
    iVar10 = 0;
    do {
        if (iVar10 != param_1->unk_88) {
            iVar5 = (Unk2 *) ((s32) func_01ffda04(iVar10));
            if ((s32) iVar5 != 0) {
                iVar7 = iVar5->unk_e8;
                if (iVar7 < 960) {
                    goto lowrange;
                }
                if (iVar7 <= 0x3c6) {
                    goto chk;
                }
            lowrange:
                sh = (s16) (iVar7 - 0x41c);
                if ((u16) sh > 1) {
                    goto zero;
                }
            chk:
                if (iVar5->unk_bc == 2) {
                    bVar1 = bVar9;
                    goto test;
                }
            zero:
                bVar1 = 0;
            test:
                if (bVar1) {
                    bVar9 = 0;
                    break;
                }
            }
        }
        iVar10 = (s8) (iVar10 + 1);
    } while (iVar10 < 3);
    if (bVar9 == 0) {
        return;
    }
    func_020254f0((u8 *) (u32) param_1);
}
