/* compiler: 1.2/base */
/* func_0211c964 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213d204[];
extern u8 data_0213d21c[];
extern u8 data_0213d234[];
extern u8 data_0213d24c[];
extern u8 data_0213d26c[];
extern u8 data_0213d288[];
extern u8 data_0213d2a4[];
extern u8 data_0213d2c0[];
extern u8 data_0213d2c4[];

typedef struct {
    u8 unk_00[0xc838];
    u32 unk_c838;
    u32 unk_c83c;
} Obj;

extern void func_020ff1b4(s32 a);
extern s32 func_020ff0dc(s32 a, u8 *b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_021034d8(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020ed458(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02102c34(s32 a, s32 b, s32 c);
extern void func_02102c14(s32 a, s32 b, s32 c);

void func_0209b748(void) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    func_020ff1b4(0x29);
    iVar2 = func_020ff0dc(0x29, data_0213d204);
    iVar3 = func_020ff0dc(0x29, data_0213d21c);
    iVar4 = func_020ff0dc(0x29, data_0213d234);
    iVar5 = func_020ff0dc(0x29, data_0213d24c);
    iVar6 = func_020ff0dc(0x29, data_0213d26c);
    func_0210350c(2, iVar2);
    func_02103540(2, iVar3);
    func_021034d8(2, iVar4);
    func_0210334c(2, iVar5);
    func_021032f0(2, iVar6);
    func_020ed458(0x29, data_0213d288, data_0213d2a4, data_0213d2c0, data_0213d2c4);
    ((Obj *) data_02159eb4)->unk_c838 = 5;
    ((Obj *) data_02159eb4)->unk_c83c = 1;
    func_02102c34(2, 0, 1);
    func_02102c34(2, 2, 1);
    func_02102c14(2, 0, 0);
    func_02102c14(2, 2, 0);
    func_02102c14(2, 1, 0);
    func_02102c14(2, 3, 0);
}
