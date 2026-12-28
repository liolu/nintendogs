/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0200d560 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3d0];
    u32 unk_464;
} Obj;

extern void func_0203942c(u8 *p);
extern s32 func_02037450(u8 *p, u32 v);
extern s32 func_02028124(u8 *p);
extern void func_0203e8cc(u8 *p, u32 a, u32 b);
extern void func_02026578(u8 *p);
extern u32 func_02035164(u8 *p);
extern void func_02026bac(u8 *p);
extern s32 func_0203567c(u8 *p);
extern void func_0200da60(u8 *p, u32 a, u32 b);

void func_0200d560(Obj *param_1) {
    s32 iVar1;
    s32 iVar2;
    u32 r;
    func_0203942c((u8 *) param_1);
    iVar1 = func_02037450((u8 *) param_1, 0x300);
    iVar2 = func_02028124((u8 *) param_1);
    if (iVar1 < iVar2 * 9) {
        func_0203e8cc((u8 *) param_1, 0, 0x90);
        func_02026578((u8 *) param_1);
        param_1->unk_93 = 2;
    } else {
        func_0203e8cc((u8 *) param_1, 0, 0x111);
        r = func_02035164((u8 *) param_1);
        func_0203e8cc((u8 *) param_1, 3, r);
        func_02026bac((u8 *) param_1);
        param_1->unk_93 = 0;
        if (func_0203567c((u8 *) param_1) != 0) {
            param_1->unk_464 = 1;
        }
    }
    func_0200da60((u8 *) param_1, 0, param_1->unk_464);
}
