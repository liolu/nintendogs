/* compiler: 1.2/base */
/* func_0208a3e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Obj;

extern s32 func_020bd890(u8 *p, u32 a, s16 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern void func_0202707c(s32 a, u32 b);
extern void func_020274f0(s32 a, u32 b);
extern void func_020274ac(s32 a, s8 b);

u32 func_020c5d94(Obj *param_1, u32 param_2, s32 param_3) {
    s32 iVar2;
    s32 iVar3;

    if (func_020bd890((u8 *) param_1, 7, param_1->unk_98, param_3)) {
        iVar2 = func_01ffdb08(param_1->unk_98);
        iVar3 = func_01ffdb08(param_3);
        func_0202707c(iVar2, 0x26);
        func_0202707c(iVar3, 0x26);
        func_020274f0(iVar2, param_2);
        func_020274f0(iVar3, param_2);
        func_020274ac(iVar2, (s8) param_3);
        func_020274ac(iVar3, (s8) param_1->unk_98);
        return 1;
    }
    return 0;
}
