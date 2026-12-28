/* compiler: 1.2/base */
/* func_0211f218 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x34];
    s16 unk_34;
    u8 unk_36[0x22];
    s16 unk_58;
} Obj;

typedef volatile s16 vs16;
extern s32 data_02158ffc;
extern s16 data_02158fac;
extern s32 data_02159004;
extern void func_0209e560(s32 a);
extern void func_0209e960(s32 a, s32 b);
extern void func_020712ec(s32 *p, s32 v);
extern void func_0207136c(s32 *p, s32 v);
extern void func_02073738(s32 *p, s32 a, s32 b);
extern void func_02071260(s32 *p, s32 a, s32 b);

void func_0209e104(s32 param_1) {
    Obj *piVar1;

    piVar1 = (Obj *) ((s32 *) &data_02158ffc);
    if (*(vs16 *) ((u8 *) (s32 *) piVar1 + 52) == 127) {
        piVar1->unk_58 = piVar1->unk_34;
        return;
    }
    if (*(s32 *) piVar1 == 0) {
        goto blockA;
    }
    if (data_02158fac == 100) {
        if (param_1 != 0) {
            piVar1->unk_58 = piVar1->unk_34;
            func_0209e560(0);
        }
    } else {
        func_020712ec((s32 *) piVar1, param_1);
    }
    goto after;
blockA:
    if (param_1 == 0 && data_02158fac == 100) {
        func_0209e960(100, piVar1->unk_58);
    }
after:
    if (param_1 == 0) {
        goto zero;
    }
    func_0207136c((s32 *) piVar1 + 2, 0);
    return;
zero:
    func_0207136c((s32 *) piVar1 + 2, 0);
    piVar1 = (Obj *) ((s32 *) &data_02159004);
    func_02073738((s32 *) piVar1, 48, 6);
    func_02071260((s32 *) piVar1, 127, 0);
    func_02071260((s32 *) piVar1, 95, 300);
}
