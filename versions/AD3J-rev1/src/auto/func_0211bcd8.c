/* compiler: 1.2/base */
/* func_020d2854 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
} Obj;

extern u32 data_02153720;
extern u32 data_02156080;

extern void func_02044644(s32 a);
extern void func_02113aa8(void *a, s32 b, s32 c);
extern void func_02119be8(u8 *a, s32 b);
extern void func_02112904(s32 a);
extern void func_021199f0(u8 *a, u8 *b, s32 *c, s32 d, s32 e, s32 f);

void func_0211bcd8(Obj *param_1, s32 param_2) {
    s32 iVar1;
    s32 idx;
    s32 aiStack_38[10];
    func_02044644(0);
    idx = (s16) * (s16 *) (*(u8 **) &data_02153720 + 0x7a);
    if (idx < 0 || *(s16 *) (*(u8 **) &data_02156080 + 0x20) <= idx) {
        iVar1 = 0;
    } else {
        iVar1 = *(s32 *) (*(u8 **) &data_02156080 + idx * 4 + 4);
    }
    switch (param_1->unk_28) {
        case 0:
            func_02113aa8((u8 *) param_1, 0, 40960);
            func_02119be8((u8 *) param_1, param_2);
            if (iVar1 == 0) {
                return;
            }
            param_1->unk_28 = 1;
            func_02113aa8((u8 *) param_1, 1, 40960);
            return;
        case 1:
            func_02112904(-1);
            func_02113aa8(aiStack_38, 2, 40960);
            func_021199f0((u8 *) param_1, (u8 *) param_1, aiStack_38, 128, 32, 64);
            func_02119be8((u8 *) param_1, param_2);
            return;
    }
}
