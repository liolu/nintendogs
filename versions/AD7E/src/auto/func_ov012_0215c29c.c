/* compiler: 1.2/base */
/* func_ov012_0215c43c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
} Obj;

extern void func_020b4e80(u8 *p);
extern void func_020b2d0c(u8 *p, s32 a);
extern void func_020b5e68(void);
extern void func_020b4cd0(u16 *a);
extern u8 *func_020b4c38(u8 *p, u16 *a);
extern u8 *func_020b6180(u8 *p);
extern void func_020685f8(u8 *a, u8 *b, u8 *c);
extern void func_02006aa0(u8 *a, u8 *b);

u8 *func_ov012_0215c29c(u8 *param_1) {
    u16 aStack[6];
    u8 *puVar1;
    Obj *iVar2;

    func_020b4e80(param_1);
    func_020b2d0c(param_1, 0);
    func_020b5e68();
    func_020b4cd0(aStack);
    puVar1        = func_020b4c38(param_1, aStack);
    iVar2         = (Obj *) func_020b6180(puVar1);
    iVar2->unk_3c = 0;
    iVar2->unk_40 = 0x400;
    iVar2->unk_44 = 0;
    iVar2->unk_30 = 0;
    iVar2->unk_34 = 0x3000;
    iVar2->unk_38 = 0x7000;
    func_020685f8((u8 *) iVar2 + 0x3c, (u8 *) iVar2 + 0x30, (u8 *) iVar2 + 0x48);
    func_02006aa0((u8 *) iVar2 + 0x48, (u8 *) iVar2 + 0x48);
    return puVar1;
}
