/* compiler: 1.2/base */
/* func_0209e038_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x34];
    s16 unk_34;
    u8 unk_36[0x22];
    s16 unk_58;
} Obj;

typedef volatile s16 vs16;
extern s32 data_0215bbb4;
extern s16 data_0215bb64;
extern s32 data_0215bbbc;
extern void func_02115410(s32 a);
extern void func_02115810(s32 a, s32 b);
extern void func_020712c0(s32 *p, s32 v);
extern void func_02071340(s32 *p, s32 v);
extern void func_0207370c(s32 *p, s32 a, s32 b);
extern void func_02071234(s32 *p, s32 a, s32 b);

void func_02114fb4(s32 param_1) {
    Obj *piVar1;

    piVar1 = (Obj *) ((s32 *) &data_0215bbb4);
    if (*(vs16 *) ((u8 *) (s32 *) piVar1 + 52) == 127) {
        piVar1->unk_58 = piVar1->unk_34;
        return;
    }
    if (*(s32 *) piVar1 == 0) {
        goto blockA;
    }
    if (data_0215bb64 == 100) {
        if (param_1 != 0) {
            piVar1->unk_58 = piVar1->unk_34;
            func_02115410(0);
        }
    } else {
        func_020712c0((s32 *) piVar1, param_1);
    }
    goto after;
blockA:
    if (param_1 == 0 && data_0215bb64 == 100) {
        func_02115810(100, piVar1->unk_58);
    }
after:
    if (param_1 == 0) {
        goto zero;
    }
    func_02071340((s32 *) piVar1 + 2, 0);
    return;
zero:
    func_02071340((s32 *) piVar1 + 2, 0);
    piVar1 = (Obj *) ((s32 *) &data_0215bbbc);
    func_0207370c((s32 *) piVar1, 48, 6);
    func_02071234((s32 *) piVar1, 127, 0);
    func_02071234((s32 *) piVar1, 95, 300);
}
