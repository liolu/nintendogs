/* compiler: 1.2/base */
/* func_020b1f78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xae4];
    s32 unk_ae4;
} Unk3;

typedef struct {
    u8 pad_0[0x6];
    s16 unk_06;
} Unk2;

typedef struct {
    u8 pad_0[0x4];
    s32 unk_04;
    s16 unk_08;
    u8 pad_a[0x2];
} Unk1;

typedef struct {
    u8 pad_0[0x2];
    s8 unk_02;
    u8 unk_03;
} Obj;

extern u8 data_02154940[];
extern u32 func_020dea90(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de480(u32 a, u32 b);
extern u32 func_020d9e50(u32 a, u32 b, u32 c, u32 d);
extern void func_020de324(u32 a, u32 b, u32 c, u32 d, u32 e);
extern u8 *func_02091a94(s32 a);
extern s32 func_02092aa8(void);
extern u8 *func_020f7998(s32 a);
extern void func_020de1c4(u32 a, u32 b, u32 c, u32 d, void *e, u32 f);
extern u8 *func_020eb7f0(s32 a, s32 b);
extern u32 func_020f8794(u8 *a, s32 b);
extern void func_020eee24(u32 a, u32 b, u32 c);

typedef struct {
    u16 a;
    u16 b;
} Rec4;

void func_020fa7ac(u8 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 sI;
    s32 bVar1;
    u8 *S;
    u16 local_40[4];
    u16 local_38[8];
    s16 *psVar3;
    s32 iVar6;
    s32 iVar5;
    u32 uVar7;
    u32 uu;
    s32 dW0;
    s32 dW1;
    u8 *pb;
    s16 *sq;

    (*(u16 *) (param_1 + (40))) = 14;
    (*(u16 *) (param_1 + (42))) = 0;
    (*(u16 *) (param_1 + (44))) = 15;
    (*(u16 *) (param_1 + (46))) = 1;
    (*(u16 *) (param_1 + (48))) = 16;
    (*(u16 *) (param_1 + (50))) = 2;
    (*(u16 *) (param_1 + (52))) = 17;
    (*(u16 *) (param_1 + (54))) = 3;
    (*(u16 *) (param_1 + (56))) = 18;
    (*(u16 *) (param_1 + (58))) = 4;
    (*(u16 *) (param_1 + (60))) = 19;
    (*(u16 *) (param_1 + (62))) = 5;
    (*(u16 *) (param_1 + (64))) = 20;
    (*(u16 *) (param_1 + (66))) = 6;
    (*(u16 *) (param_1 + (68))) = 21;
    (*(u16 *) (param_1 + (70))) = 7;
    S                           = param_1 + 0xae4;
    {
        sI = 0;
        do {
            func_020dea90(0, param_2, param_3, ((Rec4 *) (param_1 + 40))[sI].a, 0);
            func_020de480(0, ((Rec4 *) (param_1 + 40))[sI].a);
            sI = sI + 1;
        } while (sI < 8);
    }
    uu = func_020d9e50(2, 1, 9000, 0);
    func_020de324(0, param_4, (*(u16 *) (param_1 + (56))), (*(u16 *) (param_1 + (58))), uu);
    bVar1 = 0;
    iVar6 = 0;
    for (;;) {
        psVar3 = (s16 *) func_02091a94((s16) iVar6);
        if (!((((Obj *) psVar3)->unk_02) != (s16) (((Unk1 *) S)->unk_08) || psVar3[0] != (*(s16 *) (10 + S)))) {
            bVar1                          = 1;
            (*(s32 *) (param_1 + 4 * (0))) = (s8) ((Obj *) psVar3)->unk_03;
            if ((((Unk1 *) S)->unk_04) == 4) {
                iVar5 = 0;
                if (0 < func_02092aa8()) {
                    do {
                        pb    = func_020f7998(iVar5);
                        iVar5 = iVar5 + 1;
                        if (psVar3[0] == ((Unk2 *) pb)->unk_06) {
                            (*(s32 *) (param_1 + 4 * (0))) = (*(s32 *) (param_1 + 4 * (0))) - 1;
                        }
                    } while (iVar5 < func_02092aa8());
                }
            }
            dW0         = (*(s32 *) (param_1 + 4 * (0)));
            local_40[0] = 0x78;
            local_40[1] = (dW0 / 10) % 10 + 0x30;
            local_40[3] = 0;
            local_40[2] = dW0 % 10 + 0x30;
            func_020de480(0, (*(u16 *) (param_1 + (60))));
            func_020de1c4(0, *(u32 *) (*(u8 **) data_02154940 + 0x1150), (*(u16 *) (param_1 + (60))),
                          (*(u16 *) (param_1 + (62))), local_40, 7);
            goto LAB_out;
        }
        iVar6 += 1;
        if (200 > iVar6) {
            continue;
        }
        break;
    }
LAB_out:
    if (!bVar1) {
        local_38[0] = 0x78;
        local_38[3] = 0;
        local_38[1] = 0x30;
        local_38[2] = 0x30;
        func_020de480(0, (*(u16 *) (param_1 + (60))));
        func_020de1c4(0, *(u32 *) (*(u8 **) data_02154940 + 0x1150), (*(u16 *) (param_1 + (60))), (*(u16 *) (param_1 + (62))),
                      local_38, 7);
    }
    (*(s32 *) (param_1 + 4 * (1))) = 0;
    sq                             = (s16 *) (param_1 + 0xae4);
    psVar3                         = (s16 *) func_020eb7f0((s16) (sq[4]), sq[5]);
    uVar7                          = func_020f8794((u8 *) psVar3, (((Unk3 *) param_1)->unk_ae4));
    if ((((Unk3 *) param_1)->unk_ae4) == 2) {
        bVar1 = 0;
        if ((*(s32 *) (param_1 + 4 * (1))) < (*(s32 *) (param_1 + 4 * (0)))) {
            bVar1 = ((*(s32 *) (param_1 + 4 * (1))) + 1) * (s32) uVar7 + (*(s32 *) (param_1 + 4 * (2))) <= 0x05f5e0ff;
        }
    } else {
        bVar1 = 0;
        if ((*(s32 *) (param_1 + 4 * (1))) < 99 - (*(s32 *) (param_1 + 4 * (0))) &&
            (*(s32 *) (param_1 + 4 * (2))) >= ((*(s32 *) (param_1 + 4 * (1))) + 1) * (s32) uVar7) {
            bVar1 = 1;
        }
    }
    if (bVar1) {
        (*(s32 *) (param_1 + 4 * (1))) = (*(s32 *) (param_1 + 4 * (1))) + 1;
    }
    dW1         = (*(s32 *) (param_1 + 4 * (1)));
    local_38[5] = (dW1 / 10) % 10 + 0x30;
    local_38[4] = 0x78;
    local_38[7] = 0;
    local_38[6] = dW1 % 10 + 0x30;
    func_020de480(0, (*(u16 *) (param_1 + (52))));
    func_020de1c4(0, *(u32 *) (*(u8 **) data_02154940 + 0x1150), (*(u16 *) (param_1 + (52))), (*(u16 *) (param_1 + (54))),
                  &local_38[4], 7);
    (*(s32 *) (param_1 + 4 * (3))) = 2;
    (*(s32 *) (param_1 + 4 * (4))) = 3;
    func_020eee24(2, 4, 0);
    func_020eee24(2, 5, 0);
    func_020eee24(2, 6, 0);
    func_020eee24(2, 7, 0);
    sq     = (s16 *) (param_1 + 0xae4);
    psVar3 = (s16 *) func_020eb7f0((sq[4]), sq[5]);
    uVar7  = func_020f8794((u8 *) psVar3, (((Unk3 *) param_1)->unk_ae4));
    if ((((Unk3 *) param_1)->unk_ae4) == 2) {
        bVar1 = 0;
        if ((*(s32 *) (param_1 + 4 * (1))) < (*(s32 *) (param_1 + 4 * (0)))) {
            bVar1 = ((*(s32 *) (param_1 + 4 * (1))) + 1) * (s32) uVar7 + (*(s32 *) (param_1 + 4 * (2))) <= 0x05f5e0ff;
        }
    } else {
        bVar1 = 0;
        if ((*(s32 *) (param_1 + 4 * (1))) < 99 - (*(s32 *) (param_1 + 4 * (0))) &&
            (*(s32 *) (param_1 + 4 * (2))) >= ((*(s32 *) (param_1 + 4 * (1))) + 1) * (s32) uVar7) {
            bVar1 = 1;
        }
    }
    if (!bVar1) {
        func_020eee24(2, 6, 1);
    }
    if ((*(s32 *) (param_1 + 4 * (1))) <= 0) {
        func_020eee24(2, 7, 1);
    }
    func_020eee24(2, 9, 0);
    func_020eee24(2, 10, 0);
    func_020eee24(2, 12, 0);
    func_020eee24(2, 13, 0);
}
