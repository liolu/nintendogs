/* compiler: 1.2/base */
/* func_020d2854 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
} Obj;

extern u32 data_021592a8;
extern u32 data_021592cc;

extern void func_02044ca0(s32 a);
extern void func_020c9fc4(void *a, s32 b, s32 c);
extern void func_020d07c8(u8 *a, s32 b);
extern void func_020c8e20(s32 a);
extern void func_020d05d0(u8 *a, u8 *b, s32 *c, s32 d, s32 e, s32 f);

void func_020d28c0(Obj *param_1, s32 param_2) {
    s32 iVar1;
    s32 idx;
    s32 aiStack_38[10];
    func_02044ca0(0);
    idx = (s16) * (s16 *) (*(u8 **) &data_021592a8 + 0x7a);
    if (idx < 0 || *(s16 *) (*(u8 **) &data_021592cc + 0x20) <= idx) {
        iVar1 = 0;
    } else {
        iVar1 = *(s32 *) (*(u8 **) &data_021592cc + idx * 4 + 4);
    }
    switch (param_1->unk_28) {
        case 0:
            func_020c9fc4((u8 *) param_1, 0, 40960);
            func_020d07c8((u8 *) param_1, param_2);
            if (iVar1 == 0) {
                return;
            }
            param_1->unk_28 = 1;
            func_020c9fc4((u8 *) param_1, 1, 40960);
            return;
        case 1:
            func_020c8e20(-1);
            func_020c9fc4(aiStack_38, 2, 40960);
            func_020d05d0((u8 *) param_1, (u8 *) param_1, aiStack_38, 128, 32, 64);
            func_020d07c8((u8 *) param_1, param_2);
            return;
    }
}
