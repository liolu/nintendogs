/* compiler: 1.2/base */
/* func_020c0d38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x6e];
    s16 unk_90;
    u8 unk_92[0x6];
    s16 unk_98;
    u8 unk_9a[0xe];
    u32 unk_a8;
    u8 unk_ac[0xdc];
    u32 unk_188;
    u8 unk_18c[0x88];
    u8 *unk_214;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern s32 func_01ffda04(s32 a);
extern void func_0206cf78(u8 *p);
extern void func_0206cf88(u8 *p);
extern void func_0206dbd4(u8 *p, u32 *a, u32 b);
extern void func_02082064(u8 *a, u32 *b);
extern void func_02031ad8(s32 a);

void func_02070458(Obj *param_1) {
    Unk1 *piVar1;
    u32 aiStack_18[3];
    switch (param_1->unk_90) {
        case 0:
            func_0206cf78((u8 *) param_1);
            return;
        case 1:
            break;
        case 2:
            piVar1 = (Unk1 *) (param_1->unk_214);
            func_0206cf88((u8 *) param_1);
            param_1->unk_20 = param_1->unk_20 | 0x10;
            func_0206dbd4((u8 *) param_1, aiStack_18, 0x8000);
            func_02082064((u8 *) piVar1, aiStack_18);
            piVar1->unk_1c = 0;
            return;
        case 3:
            *(u32 *) (param_1->unk_214 + 0x1c) = 0;
            param_1->unk_a8                    = 0;
            return;
        case 4: {
            s32 rv = func_01ffda04(param_1->unk_98);
            if (param_1->unk_188 == 0) {
                func_02031ad8(rv);
                param_1->unk_188 = 1;
            }
        }
            *(T12 *) ((u8 *) param_1 + 380) = *(T12 *) ((u8 *) param_1 + 188);
            return;
        case 5:
            func_01ffda04(param_1->unk_98);
            return;
        case 6:
            func_01ffda04(param_1->unk_98);
            return;
        case 7:
            func_01ffda04(param_1->unk_98);
            return;
        case 8:
            func_01ffda04(param_1->unk_98);
    }
}
