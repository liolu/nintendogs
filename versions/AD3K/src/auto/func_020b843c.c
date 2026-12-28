/* compiler: 1.2/base */
/* func_020ce7d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk4;

typedef struct {
    u8 unk_00[0x104];
    s16 unk_104;
} Unk3;

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk2;

typedef struct {
    u8 unk_00[0x4870];
    s32 unk_486c;
    u8 unk_4870[0x44];
    s16 unk_48b4;
    s16 unk_48b6;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
    u16 unk_30;
    u8 unk_32[0xce];
    u16 unk_100;
} Obj;

extern u8 *data_0215ec98;
extern u8 *data_0215c66c;
extern u8 *data_0215ca54;
extern s32 func_020ae938(u8 *p);
extern void func_020ae984(u8 *p, s32 a);
extern void func_020ae8b8(u8 *p, s32 a);
extern void func_02109f60(void);
extern void func_02098cbc(void);
extern void func_02098ce8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02100544(void);
extern s32 func_020ae84c(u8 *p);
extern void func_020aeaac(u8 *p);
extern void func_020b8798(void);

void func_020b843c(Obj *param_1) {
    s32 bVar3;
    s32 sVar1;
    s32 s;
    Unk2 *obj;
    u8 *iVar4;
    Unk4 *q;

    switch (param_1->unk_2e) {
        case 0:
            bVar3 = func_020ae938((u8 *) param_1);
            if (bVar3 != 0) {
                param_1->unk_2a = 0;
            }
            return;
        case 1:
            goto C1;
        case 2:
        case 3:
            goto END;
        case 4:
            goto C4;
        default:
            goto END;
    }
C1:
    s = (s16) param_1->unk_2a;
    if (s == 0) {
        goto Z1;
    }
    if (s == 1) {
        goto O1;
    }
    return;
Z1:
    sVar1 = (s16) ((Unk1 *) data_0215ec98)->unk_486c;
    switch (sVar1) {
        case 0:
            return;
        case 1:
            func_020ae984((u8 *) param_1, 0x23);
            func_020ae8b8((u8 *) param_1, 2);
            func_02109f60();
            func_02098cbc();
            return;
        case 2:
            func_02098ce8(9, 0x2713, 0, (s32) func_020b8798, 0);
            param_1->unk_2a = 1;
            return;
    }
    return;
O1:
    obj = (Unk2 *) data_0215c66c;
    if (obj->unk_a4 == 0) {
        return;
    }
    sVar1 = obj->unk_9a;
    switch (sVar1) {
        case 0:
            iVar4                     = data_0215ca54;
            q                         = (Unk4 *) (iVar4 + 0x104);
            ((Unk3 *) iVar4)->unk_104 = ((Unk1 *) data_0215ec98)->unk_48b4;
            q->unk_02                 = ((Unk1 *) data_0215ec98)->unk_48b6;
            param_1->unk_2e           = 2;
            param_1->unk_30           = 0;
            param_1->unk_100          = 2;
            return;
        case 1:
            break;
        default:
            return;
    }
    func_02098ce8(9, 0x2712, 0, 0, 1);
    param_1->unk_2a                    = 0;
    ((Unk1 *) data_0215ec98)->unk_486c = 0;
    func_02100544();
    return;
C4:
    bVar3 = func_020ae84c((u8 *) param_1);
    if (bVar3 == 0) {
        return;
    }
    param_1->unk_2a = 0;
    func_020aeaac((u8 *) param_1);
END:
}
