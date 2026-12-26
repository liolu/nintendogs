/* compiler: 1.2/base */
/* func_020beec0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x124];
    s32 unk_124;
    s32 unk_128;
    s32 unk_12c;
} Obj;

void func_02027630(void *p, s32 *a);
void func_02027168(void *p, s32 *a, s32 b);
s32 func_02028120(void *p);
s32 func_02027438(void *p);
void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);

void func_020a8ac8(Obj *param_1, void *param_2, s32 *param_3) {
    s32 buf[12];
    s32 aiStack_40[3];
    s32 loc[6];
    s32 iVar2;
    s32 iVar3;
    s32 x;
    s32 v;

    func_02027630(param_2, aiStack_40);
    func_02027168(param_2, buf, 12);
    loc[0] = buf[0];
    loc[1] = buf[1];
    loc[2] = buf[2];
    loc[3] = buf[3];
    loc[4] = buf[4];
    loc[5] = buf[5];
    iVar2  = func_02028120(param_2);
    iVar3  = func_02027438(param_2);
    x      = ((s32) (((s64) iVar3 * (iVar2) + 0x800) >> 12));
    x      = ((s32) (((s64) x * (0x800) + 0x800) >> 12));

    switch (param_1->unk_12c) {
        case 0:
            v = param_1->unk_124;
            func_01ff832c((s32) ((((s64) 1 - v) * 0x800) >> 12), &loc[3], aiStack_40, param_3);
            func_01ff832c(((s32) (((s64) x * (-1024) + 0x800) >> 12)), loc, param_3, param_3);
            return;
        case 1:
            v = param_1->unk_124;
            func_01ff832c(-(((s32) (((s64) v * (0x800) + 0x800) >> 12)) +
                            ((s32) (((s64) (param_1->unk_128) * (0x333) + 0x800) >> 12))),
                          &loc[3], aiStack_40, param_3);
            func_01ff832c(((s32) (((s64) (param_1->unk_128) * (0xccd) + 0x800) >> 12)), loc, param_3, param_3);
            return;
        case 2:
            v = param_1->unk_124;
            func_01ff832c(-((s32) (((s64) v * (0x800) + 0x800) >> 12)), &loc[3], aiStack_40, param_3);
            func_01ff832c(param_1->unk_128 - x, loc, param_3, param_3);
            return;
        case 3:
            func_01ff832c(-((s32) (((s64) (param_1->unk_124) * (0xb33) + 0x800) >> 12)), &loc[3], aiStack_40,
                          param_3);
            func_01ff832c(param_1->unk_128, loc, param_3, param_3);
            return;
        case 4:
            v = param_1->unk_128;
            func_01ff832c(((s32) (((s64) v * (-0x333) + 0x800) >> 12)), &loc[3], aiStack_40, param_3);
            func_01ff832c(param_1->unk_128 - x, loc, param_3, param_3);
            return;
    }
}
