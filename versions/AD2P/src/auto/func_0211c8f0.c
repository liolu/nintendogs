/* compiler: 1.2/base */
/* func_020b352c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214cfa4[];
extern u8 data_0214cfbc[];
extern u8 data_0214cfd4[];
extern u8 data_0214cfec[];
extern u8 data_0214d00c[];
extern u8 data_0214d028[];
extern u8 data_0214d044[];
extern u8 data_0214d060[];
extern u8 data_0214d064[];

typedef struct {
    u8 unk_00[0xc838];
    u32 unk_c838;
    u32 unk_c83c;
} Obj;

extern void func_0210ea8c(s32 a);
extern s32 func_0210e9b4(s32 a, u8 *b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112f2c(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_020fc7c8(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02112688(s32 a, s32 b, s32 c);
extern void func_02112668(s32 a, s32 b, s32 c);

void func_0211c8f0(void) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    func_0210ea8c(0x29);
    iVar2 = func_0210e9b4(0x29, data_0214cfa4);
    iVar3 = func_0210e9b4(0x29, data_0214cfbc);
    iVar4 = func_0210e9b4(0x29, data_0214cfd4);
    iVar5 = func_0210e9b4(0x29, data_0214cfec);
    iVar6 = func_0210e9b4(0x29, data_0214d00c);
    func_02112f60(2, iVar2);
    func_02112f94(2, iVar3);
    func_02112f2c(2, iVar4);
    func_02112da0(2, iVar5);
    func_02112d44(2, iVar6);
    func_020fc7c8(0x29, data_0214d028, data_0214d044, data_0214d060, data_0214d064);
    ((Obj *) data_0215bca8)->unk_c838 = 5;
    ((Obj *) data_0215bca8)->unk_c83c = 1;
    func_02112688(2, 0, 1);
    func_02112688(2, 2, 1);
    func_02112668(2, 0, 0);
    func_02112668(2, 2, 0);
    func_02112668(2, 1, 0);
    func_02112668(2, 3, 0);
}
