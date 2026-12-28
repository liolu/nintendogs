/* compiler: 1.2/base */
/* func_020b4580 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_021507b8[];
extern u8 data_021507d0[];
extern u8 data_021507e8[];
extern u8 data_02150800[];
extern u8 data_02150820[];
extern u8 data_0215083c[];
extern u8 data_02150858[];
extern u8 data_02150874[];
extern u8 data_02150878[];

typedef struct {
    u8 unk_00[0xc844];
    u32 unk_c838;
    u32 unk_c83c;
} Obj;

extern void func_02111298(s32 a);
extern s32 func_021111c0(s32 a, u8 *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_02115580(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_020fd7e4(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02114d0c(s32 a, s32 b, s32 c);
extern void func_02114cec(s32 a, s32 b, s32 c);

void func_0211eba4(void) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    func_02111298(0x29);
    iVar2 = func_021111c0(0x29, data_021507b8);
    iVar3 = func_021111c0(0x29, data_021507d0);
    iVar4 = func_021111c0(0x29, data_021507e8);
    iVar5 = func_021111c0(0x29, data_02150800);
    iVar6 = func_021111c0(0x29, data_02150820);
    func_021155b4(2, iVar2);
    func_021155e8(2, iVar3);
    func_02115580(2, iVar4);
    func_021153f4(2, iVar5);
    func_02115398(2, iVar6);
    func_020fd7e4(0x29, data_0215083c, data_02150858, data_02150874, data_02150878);
    ((Obj *) data_0215ec98)->unk_c838 = 5;
    ((Obj *) data_0215ec98)->unk_c83c = 1;
    func_02114d0c(2, 0, 1);
    func_02114d0c(2, 2, 1);
    func_02114cec(2, 0, 0);
    func_02114cec(2, 2, 0);
    func_02114cec(2, 1, 0);
    func_02114cec(2, 3, 0);
}
