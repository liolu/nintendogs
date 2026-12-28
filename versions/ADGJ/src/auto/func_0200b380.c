/* compiler: 1.2/base */
/* func_0209e038 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x34];
    s16 unk_34;
    u8 unk_36[0x22];
    s16 unk_58;
} Obj;

typedef volatile s16 vs16;
extern s32 data_0214a3e4;
extern s16 data_0214a394;
extern s32 data_0214a3ec;
extern void func_0200b890(s32 a);
extern void func_0200bb68(s32 a, s32 b);
extern void func_020a1f14(s32 *p, s32 v);
extern void func_020a1f94(s32 *p, s32 v);
extern void func_020a43a0(s32 *p, s32 a, s32 b);
extern void func_020a1e88(s32 *p, s32 a, s32 b);

void func_0200b380(s32 param_1) {
    Obj *piVar1;

    piVar1 = (Obj *) ((s32 *) &data_0214a3e4);
    if (*(vs16 *) ((u8 *) (s32 *) piVar1 + 52) == 127) {
        piVar1->unk_58 = piVar1->unk_34;
        return;
    }
    if (*(s32 *) piVar1 == 0) {
        goto blockA;
    }
    if (data_0214a394 == 100) {
        if (param_1 != 0) {
            piVar1->unk_58 = piVar1->unk_34;
            func_0200b890(0);
        }
    } else {
        func_020a1f14((s32 *) piVar1, param_1);
    }
    goto after;
blockA:
    if (param_1 == 0 && data_0214a394 == 100) {
        func_0200bb68(100, piVar1->unk_58);
    }
after:
    if (param_1 == 0) {
        goto zero;
    }
    func_020a1f94((s32 *) piVar1 + 2, 0);
    return;
zero:
    func_020a1f94((s32 *) piVar1 + 2, 0);
    piVar1 = (Obj *) ((s32 *) &data_0214a3ec);
    func_020a43a0((s32 *) piVar1, 48, 6);
    func_020a1e88((s32 *) piVar1, 127, 0);
    func_020a1e88((s32 *) piVar1, 95, 300);
}
