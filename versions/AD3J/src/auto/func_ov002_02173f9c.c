/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_021770f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x144];
    s16 unk_150;
    u8 pad_152[0x33a];
    s32 unk_48c;
} Unk1;

typedef struct {
    u8 pad_0[0x84];
    u16 unk_84;
    u8 pad_86[0x2];
    s16 unk_88;
} Obj;

extern s32 func_ov002_02174474(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_0203ec0c(u8 *p, s32 a);
extern void func_0203ebe0(u8 *p, s32 a);
extern u32 func_02031a70(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_ov002_02168970(u8 *p);
extern void func_ov002_0217466c(u8 *p, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10,
                                s32 a11);

void func_ov002_02173f9c(Unk1 *param_1) {
    BOOL bVar1;
    s32 iVar2;
    u32 uVar3;
    BOOL bVar5;

    bVar1 = FALSE;
    iVar2 = func_ov002_02174474((u8 *) param_1);
    bVar5 = (((Obj *) data_021554c8)->unk_84 & 1) != 0;
    if (bVar5) {
        param_1->unk_48c = (0 < ((Obj *) data_021554c8)->unk_88);
    }
    switch (param_1->unk_150) {
        case 0x165:
            iVar2 = func_0203eb18((u8 *) param_1);
            if (iVar2 != 0) {
                bVar1 = TRUE;
                func_02047bf8((u8 *) param_1, 0, 0);
            }
            break;
        case 0x169:
            iVar2 = func_0203ec0c((u8 *) param_1, 0x12);
            if (iVar2 != 0) {
                func_0203ebe0((u8 *) param_1, 0x57);
            }
            iVar2 = func_0203eb18((u8 *) param_1);
            if (iVar2 != 0) {
                bVar1 = TRUE;
                func_02047bf8((u8 *) param_1, 0, 0);
            }
            break;
        default:
            if (param_1->unk_48c == 0) {
                goto zero_468;
            }
            func_02047bf8((u8 *) param_1, 0, 0x148);
            iVar2 = func_0203ec0c((u8 *) param_1, 0xd);
            if (iVar2 != 0) {
                func_0203ebe0((u8 *) param_1, 0x2e);
            }
            iVar2 = func_0203eb18((u8 *) param_1);
            if (iVar2 != 0) {
                uVar3          = *data_0214a674 * 0x10dcd + 1;
                *data_0214a674 = uVar3;
                if ((u16) (3u * (u16) uVar3 >> 16) == 0) {
                    func_02047bf8((u8 *) param_1, 0, 0x169);
                } else {
                    func_02047bf8((u8 *) param_1, 0, 0);
                }
                bVar1 = TRUE;
            }
            goto after_468;
        zero_468:
            if (iVar2 == 0) {
                iVar2 = func_02031a70((u8 *) param_1);
                func_01ff832c(iVar2 << 2, (s32 *) ((u8 *) param_1 + 0x1a4), (s32 *) ((u8 *) param_1 + 0x2a0),
                              (s32 *) ((u8 *) param_1 + 0x3d8));
            }
            func_02047bf8((u8 *) param_1, 0, 0x8d);
            uVar3          = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = uVar3;
            if ((u16) (150u * (u16) uVar3 >> 16) == 0) {
                func_02047bf8((u8 *) param_1, 0, 0x165);
            }
            iVar2 = func_0203eb18((u8 *) param_1);
            if (iVar2 != 0) {
                bVar1 = TRUE;
            }
        after_468:
            break;
    }
    if (bVar1 && (iVar2 = *data_0214a674 * 0x10dcd + 1, *data_0214a674 = iVar2, (u16) ((u32) iVar2 << 16 >> 31) == 0)) {
        param_1->unk_48c = 1 - param_1->unk_48c;
    }
    if (bVar1 && !bVar5) {
        func_ov002_02168970((u8 *) param_1);
    }
    iVar2 = 0;
    if (*(u16 *) ((u8 *) param_1 + 0x10a) > 0x3c) {
        if (bVar1) {
            uVar3          = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = uVar3;
            if ((u16) ((u32) uVar3 << 16 >> 31) == 0) {
                iVar2 = 1;
            }
        }
    }
    func_ov002_0217466c((u8 *) param_1, 0, 0x1ff, 1, 1, 1, 1, iVar2, 0x30, 0, 3, 0);
}
