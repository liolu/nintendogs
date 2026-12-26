/* compiler: 1.2/b56 */
/* func_0210b614 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u32 unk_04;
} Obj;

typedef struct {
    u16 v;
} S16;
extern u32 func_020e4ed4(u8 *a, u16 *b, S16 c, S16 d, u32 e, s32 f, s32 g, s32 h);

u32 func_020e4bec(u8 *param_1, u32 param_2, u16 *param_3, Unk1 *param_4, s32 param_5, s32 param_6) {
    u32 uVar2;
    Obj *iVar3;
    S16 t0;
    S16 t1;

    uVar2 = 0;
    if (param_2 != 0) {
        iVar3 = (Obj *) ((u8 *) param_2 + 8 + param_6 * 8);
        t0.v  = *(u16 *) (u8 *) iVar3;
        t1.v  = iVar3->unk_02;
        if ((s32 *) param_4 == 0) {
            goto zero;
        }
        if (*(s32 *) param_4 == 0) {
            goto done;
        }
        *(u16 *) &t0 = (u16) (((s16) * (u16 *) &t0 & -4096) |
                               (0x0fff & (s16) (param_4->unk_06 + param_4->unk_0a)));
        *(u16 *) &t1 = (u16) (((s16) * (u16 *) &t1 & -4096) |
                               (0x0fff & (s16) (param_4->unk_08 + param_4->unk_0c)));
        uVar2 += func_020e4ed4(param_1, param_3, t0, t1, iVar3->unk_04, param_5, param_4->unk_04, 1);
        goto done;
    zero:
        uVar2 += func_020e4ed4(param_1, param_3, t0, t1, iVar3->unk_04, param_5, uVar2, 1);
    }
done:
    return uVar2;
}
