/* compiler: 1.2/base */
/* func_020ad344 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x640];
    u32 unk_640;
    u32 unk_644;
} Unk1;

typedef struct {
    u8 unk_00[0x40];
    void *unk_40;
    void *unk_44;
    void *unk_48;
    void *unk_4c;
    void *unk_50;
    u8 unk_54[0x28];
    void *unk_7c;
    void *unk_80;
    void *unk_84;
    void *unk_88;
    void *unk_8c;
} Obj;

extern s32 func_01ffdb08(s32 v);
extern u32 *func_0202817c(s32 v);
extern s32 func_02095174(u32 v);
extern void func_02112778(s32 a, s32 b, s32 c);
extern void func_02117970(u32 *p, s32 a, u16 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern void func_02116aac(void);
extern void func_02116a8c(void);
extern void func_02116a88(void);
extern void func_02116a6c(void);
extern void func_02116a50(void);
extern void func_02116a1c(void);
extern void func_021169e8(void);
extern void func_021169e4(void);
extern void func_021169b0(void);
extern void func_0211697c(void);

void func_02116680(Obj *param_1) {
    s32 bVar1;
    s32 uInit7;
    s32 uInit6;
    s32 zC;
    s32 three;
    s32 iVar8;
    s32 uVar7;
    s32 uVar6;
    u32 *puVar5;
    u32 *puVar4;
    Unk1 *iVar3;
    s32 t0;

    func_02117970((u32 *) ((u8 *) param_1 + 0x18), 2, 0xffff, 0, 0, 0, 1, 2, 2, 10, 10);
    param_1->unk_40 = (void *) func_02116aac;
    param_1->unk_44 = (void *) func_02116a8c;
    param_1->unk_48 = (void *) func_02116a88;
    param_1->unk_4c = (void *) func_02116a6c;
    param_1->unk_50 = (void *) func_02116a50;
    func_02117970((u32 *) ((u8 *) param_1 + 0x54), 2, 0xffff, 0, 9, 10, 0, 0, 0, 10, 10);
    param_1->unk_7c = (void *) func_02116a1c;
    param_1->unk_80 = (void *) func_021169e8;
    param_1->unk_84 = (void *) func_021169e4;
    param_1->unk_88 = (void *) func_021169b0;
    param_1->unk_8c = (void *) func_0211697c;
    func_02117970((u32 *) ((u8 *) param_1 + 0x90), 2, 0x13, 1, 9, 10, 1, 2, 2, 3, 0);
    iVar8  = 0;
    zC     = 0;
    three  = 3;
    uInit7 = 4;
    puVar5 = (u32 *) ((u8 *) param_1 + 0xcc);
    puVar4 = (u32 *) ((u8 *) param_1 + 0x180);
    uInit6 = 5;
    do {
        uVar7 = uInit7;
        uVar6 = uInit6;
        bVar1 = zC;
        iVar3 = (Unk1 *) (func_01ffdb08((s16) iVar8));
        if ((s32) iVar3 != 0) {
            iVar3 = (Unk1 *) ((s32) func_0202817c((s32) iVar3));
            if ((iVar3->unk_640 == 0xffff && iVar3->unk_644 == 0xffff) || func_02095174((s32) iVar3) == 0) {
                bVar1 = 1;
            }
        }
        if (bVar1) {
            uVar7 = 2;
            uVar6 = three;
            func_02112778(2, (u16) (iVar8 + 3), 2);
            func_02112778(2, (u16) (iVar8 + 0x14), 2);
        }
        t0 = 0;
        func_02117970(puVar5, 2, (u16) (iVar8 + 3), 1, uVar7, uVar6, t0, t0, t0, 10, 10);
        t0 = 0;
        func_02117970(puVar4, 2, (u16) (iVar8 + 0x14), 1, uVar7, uVar6, t0, t0, t0, 10, 10);
        puVar5 = puVar5 + 0xf;
        puVar4 = puVar4 + 0xf;
        iVar8  = iVar8 + 1;
    } while (iVar8 < 3);
}
