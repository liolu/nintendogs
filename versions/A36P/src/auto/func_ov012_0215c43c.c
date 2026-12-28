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

extern void func_0208e398(u8 *p);
extern void func_0208c230(u8 *p, s32 a);
extern void func_0208f380(void);
extern void func_0208e1e8(u16 *a);
extern u8 *func_0208e150(u8 *p, u16 *a);
extern u8 *func_0208f698(u8 *p);
extern void func_02067e34(u8 *a, u8 *b, u8 *c);
extern void func_02006a30(u8 *a, u8 *b);

u8 *func_ov012_0215c43c(u8 *param_1) {
    u16 aStack[6];
    u8 *puVar1;
    Obj *iVar2;

    func_0208e398(param_1);
    func_0208c230(param_1, 0);
    func_0208f380();
    func_0208e1e8(aStack);
    puVar1        = func_0208e150(param_1, aStack);
    iVar2         = (Obj *) func_0208f698(puVar1);
    iVar2->unk_3c = 0;
    iVar2->unk_40 = 0x400;
    iVar2->unk_44 = 0;
    iVar2->unk_30 = 0;
    iVar2->unk_34 = 0x3000;
    iVar2->unk_38 = 0x7000;
    func_02067e34((u8 *) iVar2 + 0x3c, (u8 *) iVar2 + 0x30, (u8 *) iVar2 + 0x48);
    func_02006a30((u8 *) iVar2 + 0x48, (u8 *) iVar2 + 0x48);
    return puVar1;
}
