/* compiler: 1.2/base */
/* func_020d05b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"



typedef struct {
    u8 unk_00[0xc83c];
    u32 unk_c838;
    u32 unk_c83c;
} Obj;

extern void func_020eba8c(s32 a);
extern s32 func_020eb9b4(s32 a, u8 *b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efed0(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020d924c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020ef65c(s32 a, s32 b, s32 c);
extern void func_020ef63c(s32 a, s32 b, s32 c);

void func_0211d008(void) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    func_020eba8c(0x29);
    iVar2 = func_020eb9b4(0x29, data_0214d798);
    iVar3 = func_020eb9b4(0x29, data_0214d7b0);
    iVar4 = func_020eb9b4(0x29, data_0214d7c8);
    iVar5 = func_020eb9b4(0x29, data_0214d7e0);
    iVar6 = func_020eb9b4(0x29, data_0214d800);
    func_020eff04(2, iVar2);
    func_020eff38(2, iVar3);
    func_020efed0(2, iVar4);
    func_020efd44(2, iVar5);
    func_020efce8(2, iVar6);
    func_020d924c(0x29, data_0214d81c, data_0214d838, data_0214d854, data_0214d858);
    ((Obj *) data_0215b8b4)->unk_c838 = 5;
    ((Obj *) data_0215b8b4)->unk_c83c = 1;
    func_020ef65c(2, 0, 1);
    func_020ef65c(2, 2, 1);
    func_020ef63c(2, 0, 0);
    func_020ef63c(2, 2, 0);
    func_020ef63c(2, 1, 0);
    func_020ef63c(2, 3, 0);
}
