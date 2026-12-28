/* compiler: 1.2/base */
/* func_020c0b34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x172];
    u8 *unk_214;
} Obj;

extern void func_02081f94(u8 *p, s32 a);
extern void func_02081fa4(u8 *p, s32 a, u32 *b);
extern void func_02081ff4(u8 *p, s32 a);
extern void func_02081f40(u8 *p);
extern void func_02081cc0(u8 *p, s32 a, s32 b);
extern s32 func_02081b98(u8 *p, s32 a, s32 b);
extern void func_02082014(u8 *p, s32 a, s32 *b);
extern s32 func_02099048(s32 *a);
extern void func_0200a790(u8 *p, s32 a, s32 b);
extern u16 func_02077454(u32 a, u32 b);
extern s32 func_02081ad4(u8 *p, s32 a, s32 b);
extern void func_02081dd4(u8 *p, s32 a);
extern void func_02081564(u8 *p);
extern void func_02082048(u8 *p, s32 a, u32 *b);

void func_02070254(Obj *param_1, u32 *param_2, u32 *param_3) {
    u8 *piVar1;
    s32 iVar2;
    s16 i;
    s32 aiStack_30[3];
    s32 aiStack_24[3];

    piVar1 = param_1->unk_214;
    i      = 0;
    do {
        func_02081f94(piVar1, i);
        i = (s16) (i + 1);
    } while (i < 4);
    if (param_2 != 0 && param_3 != 0) {
        func_02081fa4(piVar1, 0, param_2);
        func_02081fa4(piVar1, 3, param_3);
        func_02081ff4(piVar1, 2);
    } else if (param_2 != 0) {
        func_02081fa4(piVar1, 0, param_2);
        func_02081ff4(piVar1, 0);
    } else {
        if (param_3 != 0) {
            func_02081fa4(piVar1, 3, param_3);
            func_02081ff4(piVar1, 1);
        }
    }
    func_02081f40(piVar1);
    func_02081cc0(piVar1, data_0213a560, data_0213a55c);
    iVar2 = func_02081b98(piVar1, data_0213a580, data_0213a578);
    if (iVar2 != 0) {
        u8 *pp  = param_1->unk_214;
        s32 fld = param_1->unk_90;
        if (fld == 1) {
            func_02082014(pp, 2, aiStack_30);
            iVar2 = func_02099048(aiStack_30);
            func_0200a790((u8 *) param_1 + 400, 0, iVar2);
        }
    }
    iVar2 = func_02077454(param_1->unk_a0, 0x1000);
    iVar2 = func_02081ad4(piVar1, data_0213a580, iVar2);
    if (iVar2 != 0) {
        u8 *pp2  = param_1->unk_214;
        s32 fld2 = param_1->unk_90;
        if (fld2 == 1) {
            func_02082014(pp2, 2, aiStack_24);
            iVar2 = func_02099048(aiStack_24);
            func_0200a790((u8 *) param_1 + 400, 1, iVar2);
        }
    }
    func_02081dd4(piVar1, 0);
    func_02081f40(piVar1);
    func_02081564(piVar1);
    func_02081dd4(piVar1, data_0213a584);
    func_02082048(piVar1, 2, (u32 *) ((u8 *) param_1 + 0xbc));
    func_02082014(piVar1, 2, (s32 *) ((u8 *) param_1 + 0xb0));
}
