/* compiler: 1.2/base */
/* func_020988a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
} Obj;

extern u32 data_0215ca54;
extern u32 data_0215ca78;

extern void func_0203fd70(s32 a);
extern void func_020cb020(void *a, s32 b, s32 c);
extern void func_020d1824(u8 *a, s32 b);
extern void func_020c9e7c(s32 a);
extern void func_020d162c(u8 *a, u8 *b, s32 *c, s32 d, s32 e, s32 f);

void func_020d391c(Obj *param_1, s32 param_2) {
    s32 iVar1;
    s32 idx;
    s32 aiStack_38[10];
    func_0203fd70(0);
    idx = (s16) * (s16 *) (*(u8 **) &data_0215ca54 + 0x7a);
    if (idx < 0 || *(s16 *) (*(u8 **) &data_0215ca78 + 0x20) <= idx) {
        iVar1 = 0;
    } else {
        iVar1 = *(s32 *) (*(u8 **) &data_0215ca78 + idx * 4 + 4);
    }
    switch (param_1->unk_28) {
        case 0:
            func_020cb020((u8 *) param_1, 0, 40960);
            func_020d1824((u8 *) param_1, param_2);
            if (iVar1 == 0) {
                return;
            }
            param_1->unk_28 = 1;
            func_020cb020((u8 *) param_1, 1, 40960);
            return;
        case 1:
            func_020c9e7c(-1);
            func_020cb020(aiStack_38, 2, 40960);
            func_020d162c((u8 *) param_1, (u8 *) param_1, aiStack_38, 128, 32, 64);
            func_020d1824((u8 *) param_1, param_2);
            return;
    }
}
