/* compiler: 1.2/base */
/* func_ov004_02161f1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
} Obj;

extern u8 *func_01ffda04(s32 a);
extern void func_02030f30(u8 *a, s32 *b);
extern void func_02030eac(u8 *a, u32 *b);
extern s32 func_02031a70(u8 *a);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_020c02f8(u8 *a, s32 *b, s32 *c);

void func_ov004_0215c9c4(Obj *param_1) {
    s32 aiStack_80[3];
    s32 aiStack_74[3];
    s32 aiStack_68[3];
    u32 auStack_5c[12];
    s32 cp[3];
    s32 V;
    u8 *iVar1;
    iVar1 = func_01ffda04(*(s16 *) (*(u8 **) &data_ov004_02162aa0));
    func_02030f30(iVar1, aiStack_80);
    func_02030eac(iVar1, auStack_5c);
    cp[0] = auStack_5c[6];
    cp[1] = auStack_5c[7];
    cp[2] = auStack_5c[8];
    V     = func_02031a70(iVar1);
    func_01ff832c(((s32) (((s64) V * (3686) + 0x800) >> 12)), cp, aiStack_80, aiStack_74);
    V = func_02031a70(iVar1);
    func_01ff832c(((s32) (((s64) V * (-3686) + 0x800) >> 12)), cp, aiStack_80, aiStack_68);
    func_020c02f8((u8 *) param_1, aiStack_74, aiStack_68);
    V                                = func_02031a70(iVar1);
    *(s32 *) (0x44 + (u8 *) param_1) = ((s32) (((s64) V * (3686) + 0x800) >> 12));
    V                                = func_02031a70(iVar1);
    param_1->unk_54                  = (s16) V;
}
