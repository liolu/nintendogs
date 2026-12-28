/* compiler: 1.2/base */
/* func_020c5d28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Obj;

extern s32 func_021077a4(u8 *p, u32 a, s16 b, s32 c);
extern s32 func_01ffda04(s32 a);
extern void func_02027044(s32 a, u32 b);
extern void func_020274b8(s32 a, u32 b);
extern void func_02027474(s32 a, s8 b);

u32 func_0210fafc(Obj *param_1, u32 param_2, s32 param_3) {
    s32 iVar2;
    s32 iVar3;

    if (func_021077a4((u8 *) param_1, 7, param_1->unk_98, param_3)) {
        iVar2 = func_01ffda04(param_1->unk_98);
        iVar3 = func_01ffda04(param_3);
        func_02027044(iVar2, 0x26);
        func_02027044(iVar3, 0x26);
        func_020274b8(iVar2, param_2);
        func_020274b8(iVar3, param_2);
        func_02027474(iVar2, (s8) param_3);
        func_02027474(iVar3, (s8) param_1->unk_98);
        return 1;
    }
    return 0;
}
