/* compiler: 1.2/base */
/* func_020abf20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020a830c(u8 *p, s32 a);
extern void func_020a831c(u8 *p, s32 a, u32 *b);
extern void func_020a836c(u8 *p, s32 a);
extern void func_020a82b8(u8 *p);
extern void func_020a8038(u8 *p, s32 a, s32 b);
extern s32 func_020a7f10(u8 *p, s32 a, s32 b);
extern void func_020a838c(u8 *p, s32 a, s32 *b);
extern s32 func_020683f4(s32 *a);
extern void func_021143ac(u8 *p, s32 a, s32 b);
extern u16 func_0209d0c8(u32 a, u32 b);
extern s32 func_020a7e4c(u8 *p, s32 a, s32 b);
extern void func_020a814c(u8 *p, s32 a);
extern void func_020a78dc(u8 *p);
extern void func_020a83c0(u8 *p, s32 a, u32 *b);

void func_02095a98(Obj *param_1, u32 *param_2, u32 *param_3) {
    u8 *piVar1;
    s32 iVar2;
    s16 i;
    s32 aiStack_30[3];
    s32 aiStack_24[3];

    piVar1 = param_1->unk_214;
    i      = 0;
    do {
        func_020a830c(piVar1, i);
        i = (s16) (i + 1);
    } while (i < 4);
    if (param_2 != 0 && param_3 != 0) {
        func_020a831c(piVar1, 0, param_2);
        func_020a831c(piVar1, 3, param_3);
        func_020a836c(piVar1, 2);
    } else if (param_2 != 0) {
        func_020a831c(piVar1, 0, param_2);
        func_020a836c(piVar1, 0);
    } else {
        if (param_3 != 0) {
            func_020a831c(piVar1, 3, param_3);
            func_020a836c(piVar1, 1);
        }
    }
    func_020a82b8(piVar1);
    func_020a8038(piVar1, data_0213f298, data_0213f294);
    iVar2 = func_020a7f10(piVar1, data_0213f2b8, data_0213f2b0);
    if (iVar2 != 0) {
        u8 *pp  = param_1->unk_214;
        s32 fld = param_1->unk_90;
        if (fld == 1) {
            func_020a838c(pp, 2, aiStack_30);
            iVar2 = func_020683f4(aiStack_30);
            func_021143ac((u8 *) param_1 + 400, 0, iVar2);
        }
    }
    iVar2 = func_0209d0c8(param_1->unk_a0, 0x1000);
    iVar2 = func_020a7e4c(piVar1, data_0213f2b8, iVar2);
    if (iVar2 != 0) {
        u8 *pp2  = param_1->unk_214;
        s32 fld2 = param_1->unk_90;
        if (fld2 == 1) {
            func_020a838c(pp2, 2, aiStack_24);
            iVar2 = func_020683f4(aiStack_24);
            func_021143ac((u8 *) param_1 + 400, 1, iVar2);
        }
    }
    func_020a814c(piVar1, 0);
    func_020a82b8(piVar1);
    func_020a78dc(piVar1);
    func_020a814c(piVar1, data_0213f2bc);
    func_020a83c0(piVar1, 2, (u32 *) ((u8 *) param_1 + 0xbc));
    func_020a838c(piVar1, 2, (s32 *) ((u8 *) param_1 + 0xb0));
}
