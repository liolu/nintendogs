/* compiler: 1.2/base */
/* func_020cb264 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk4;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk3;

typedef struct {
    u8 unk_00[0x48c0];
    s32 unk_48bc;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 unk_08[0x18];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
    s16 unk_30;
    u8 unk_32[0xce];
    s16 unk_100;
} Obj;

extern u8 *data_0215ca78;
extern u8 *data_0215ec98;
extern u8 *data_0215ca54;
extern u8 *data_0215c66c;
extern BOOL func_020ae938(u8 *p);
extern s32 func_ov005_0216a12c(u32 a);
extern void func_02098ce8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020b51f4(void);

void func_020b4ec0(Obj *param_1) {
    s32 iVar3;
    u32 uVar2;
    BOOL bVar1;

    switch (param_1->unk_2e) {
        case 0:
            bVar1 = func_020ae938((u8 *) param_1);
            if (bVar1) {
                param_1->unk_2a = 0;
            }
            return;
        case 1:
            break;
        case 2:
            goto done;
        default:
            goto done;
    }
    if (param_1->unk_2a == 0) {
        goto A;
    }
    if (param_1->unk_2a == 1) {
        goto B;
    }
    return;
A:
    if (((Unk1 *) data_0215ca78)->unk_20 <= 0) {
        uVar2 = 0;
    } else {
        uVar2 = ((Unk1 *) data_0215ca78)->unk_04;
    }
    if (((Unk2 *) data_0215ec98)->unk_48bc == 1) {
        param_1->unk_2e  = 2;
        param_1->unk_30  = 0;
        param_1->unk_100 = 7;
        return;
    }
    iVar3 = func_ov005_0216a12c(uVar2);
    if (iVar3 != 0) {
        param_1->unk_2a = 1;
        param_1->unk_30 = 0;
        func_02098ce8(2, 0xdba, 0, (u32) func_020b51f4, 1);
        ((Unk3 *) data_0215ca54)->unk_20 = ((Unk3 *) data_0215ca54)->unk_20 & ~1;
        return;
    }
    return;
B:
    if (((Unk4 *) data_0215c66c)->unk_a4 != 0) {
        param_1->unk_2e  = 2;
        param_1->unk_30  = 0;
        param_1->unk_100 = 7;
        return;
    }
    return;
done:
}
