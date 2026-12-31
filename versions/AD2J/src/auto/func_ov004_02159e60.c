/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215cf6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x84];
    u16 unk_84;
    u8 pad_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 pad_0[0x12a];
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x8];
    u16 unk_136;
    u8 pad_138[0x18];
    s16 unk_150;
    u8 pad_152[0x28a];
    u32 unk_3dc;
    u8 pad_3e0[0xcc];
    s32 unk_4ac;
} Obj;

extern s32 func_02031a70(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern s32 func_0203eb18(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern void func_02031478(u8 *p, s32 a);
extern void func_02031820(u8 *p, s32 a, s32 b);
extern void func_ov004_0215ac9c(u8 *p, s32 *a, s32 b, s32 *c, s32 d);
extern s32 func_ov004_0215aa90(u8 *p, s32 a, s32 b, s32 c);
extern void func_02042e14(u8 *p);
extern void func_ov004_0215af30(u8 *p, s32 a);
extern void func_02047c30(u8 *p, s16 a);

void func_ov004_02159e60(Obj *param_1) {
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;
    u32 uVar5;
    Unk1 *z;
    s64 v;

    iVar2 = func_02031a70((u8 *) param_1);
    func_01ff832c(iVar2 << 1, (s32 *) ((u8 *) param_1 + 0x1a4), (s32 *) ((u8 *) param_1 + 0x2f4),
                  (s32 *) ((u8 *) param_1 + 0x3d8));
    uVar3 = func_02031a70((u8 *) param_1);
    v     = ((s64) (s32) uVar3 << 6) + 0x800;

    param_1->unk_3dc = (u32) (param_1->unk_12c - 10) * (u32) (v >> 12) + param_1->unk_3dc;
    iVar4            = param_1->unk_150;
    switch (iVar4) {
        case 45:
            goto Lec;
        case 207:
        case 208:
        case 0x1b5:
        case 0x1b6:
        case 444:
        case 0x1bb:
            goto L1e0;
        default:
            goto DEF;
    }

Lec:
    uVar3          = *data_0214a674 * 0x10dcd + 1;
    uVar5          = (u16) uVar3 * 10000u;
    *data_0214a674 = uVar3;
    if ((u16) (uVar5 >> 16) >= param_1->unk_12c) {
        goto DEF;
    }
    iVar2          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = iVar2;
    switch ((u16) (((u32) iVar2 << 16) >> 29)) {
        case 0:
        case 1:
            func_02047bf8((u8 *) param_1, 0, 0x1b5);
            break;
        case 2:
        case 3:
            func_02047bf8((u8 *) param_1, 0, 0x1b6);
            break;
        case 4:
            func_02047bf8((u8 *) param_1, 0, 0x1bb);
            break;
        case 5:
            func_02047bf8((u8 *) param_1, 0, 0x1bc);
            break;
        case 6:
            func_02047bf8((u8 *) param_1, 0, 0xcf);
            break;
        case 7:
            func_02047bf8((u8 *) param_1, 0, 0xd0);
            break;
    }
    goto DEF;

L1e0:
    if (func_0203eb18((u8 *) param_1) != 0) {
        func_02047bf8((u8 *) param_1, 0, 45);
    }

DEF:
    z = (Unk1 *) data_021554c8;
    if ((z->unk_84 & 1) != 0) {
        s32 b = z->unk_94;
        s32 a = z->unk_98;
        if (a <= 0) {
            a = -a;
        }
        if (b <= 0) {
            b = -b;
        }
        if (b + a > 10) {
            func_02031820((u8 *) param_1, 1, 30);
        } else {
            (param_1->unk_136)++;
            if (param_1->unk_136 >= 60) {
                param_1->unk_136 = 0;
                func_02031478((u8 *) param_1, -20);
            }
            func_02031820((u8 *) param_1, 1, -10);
        }
    }
    func_ov004_0215ac9c((u8 *) param_1, (s32 *) ((u8 *) param_1 + 0x39c), 0x802, (s32 *) ((u8 *) param_1 + 0x360), 0x802);
    iVar2 = func_ov004_0215aa90((u8 *) param_1, 60, 12, 0);
    if (iVar2 == 0) {
        func_02042e14((u8 *) param_1);
    }
    param_1->unk_4ac = param_1->unk_4ac + 1;
    if (param_1->unk_12a > 20) {
        func_02047c30((u8 *) param_1, (s16) 0x450);
        return;
    }
    func_ov004_0215af30((u8 *) param_1, 1);
}
