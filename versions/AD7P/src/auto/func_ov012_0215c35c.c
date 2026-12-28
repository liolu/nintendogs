/* compiler: 1.2/base */
/* func_ov012_0215c43c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_0208e2ec(u8 *p);
extern void func_0208c184(u8 *p, s32 a);
extern void func_0208f2d4(void);
extern void func_0208e13c(u16 *a);
extern u8 *func_0208e0a4(u8 *p, u16 *a);
extern u8 *func_0208f5ec(u8 *p);
extern void func_020685f8(u8 *a, u8 *b, u8 *c);
extern void func_02006aa0(u8 *a, u8 *b);

u8 *func_ov012_0215c35c(u8 *param_1) {
    u16 aStack[6];
    u8 *puVar1;
    Obj *iVar2;

    func_0208e2ec(param_1);
    func_0208c184(param_1, 0);
    func_0208f2d4();
    func_0208e13c(aStack);
    puVar1        = func_0208e0a4(param_1, aStack);
    iVar2         = (Obj *) func_0208f5ec(puVar1);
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
