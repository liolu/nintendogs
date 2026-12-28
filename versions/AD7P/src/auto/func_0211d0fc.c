/* compiler: 1.2/base */
/* func_0211c964 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214d894[];
extern u8 data_0214d8ac[];
extern u8 data_0214d8c4[];
extern u8 data_0214d8dc[];
extern u8 data_0214d8fc[];
extern u8 data_0214d918[];
extern u8 data_0214d934[];
extern u8 data_0214d950[];
extern u8 data_0214d954[];

typedef struct {
    u8 unk_00[0xc83c];
    u32 unk_c838;
    u32 unk_c83c;
} Obj;

extern void func_0210f2f4(s32 a);
extern s32 func_0210f21c(s32 a, u8 *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_02113738(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_020fca68(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02112ec4(s32 a, s32 b, s32 c);
extern void func_02112ea4(s32 a, s32 b, s32 c);

void func_0211d0fc(void) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    func_0210f2f4(0x29);
    iVar2 = func_0210f21c(0x29, data_0214d894);
    iVar3 = func_0210f21c(0x29, data_0214d8ac);
    iVar4 = func_0210f21c(0x29, data_0214d8c4);
    iVar5 = func_0210f21c(0x29, data_0214d8dc);
    iVar6 = func_0210f21c(0x29, data_0214d8fc);
    func_0211376c(2, iVar2);
    func_021137a0(2, iVar3);
    func_02113738(2, iVar4);
    func_021135ac(2, iVar5);
    func_02113550(2, iVar6);
    func_020fca68(0x29, data_0214d918, data_0214d934, data_0214d950, data_0214d954);
    ((Obj *) data_0215bd78)->unk_c838 = 5;
    ((Obj *) data_0215bd78)->unk_c83c = 1;
    func_02112ec4(2, 0, 1);
    func_02112ec4(2, 2, 1);
    func_02112ea4(2, 0, 0);
    func_02112ea4(2, 2, 0);
    func_02112ea4(2, 1, 0);
    func_02112ea4(2, 3, 0);
}
