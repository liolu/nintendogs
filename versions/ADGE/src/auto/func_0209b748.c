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

extern void func_020e7f9c(s32 a);
extern s32 func_020e7ec4(s32 a, u8 *b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec2c0(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020d6240(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020eba1c(s32 a, s32 b, s32 c);
extern void func_020eb9fc(s32 a, s32 b, s32 c);

void func_0209b748(void) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    func_020e7f9c(0x29);
    iVar2 = func_020e7ec4(0x29, data_0213d204);
    iVar3 = func_020e7ec4(0x29, data_0213d21c);
    iVar4 = func_020e7ec4(0x29, data_0213d234);
    iVar5 = func_020e7ec4(0x29, data_0213d24c);
    iVar6 = func_020e7ec4(0x29, data_0213d26c);
    func_020ec2f4(2, iVar2);
    func_020ec328(2, iVar3);
    func_020ec2c0(2, iVar4);
    func_020ec134(2, iVar5);
    func_020ec0d8(2, iVar6);
    func_020d6240(0x29, data_0213d288, data_0213d2a4, data_0213d2c0, data_0213d2c4);
    ((Obj *) data_02159e70)->unk_c838 = 5;
    ((Obj *) data_02159e70)->unk_c83c = 1;
    func_020eba1c(2, 0, 1);
    func_020eba1c(2, 2, 1);
    func_020eb9fc(2, 0, 0);
    func_020eb9fc(2, 2, 0);
    func_020eb9fc(2, 1, 0);
    func_020eb9fc(2, 3, 0);
}
