/* compiler: 1.2/base */
/* func_ov006_0215c59c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    u8 unk_a1[0x4f];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern s32 data_0214da84;
extern s32 data_0214da7c;
extern u32 func_02036164(u8 *p);
extern void func_0203910c(u8 *p);
extern void func_02037130(u8 *p, s32 v);
extern u32 func_ov006_0215f3e4(u8 *p);
extern u8 func_02029248(u8 *p);
extern u32 func_0203e5e8(u8 *p, s32 v);
extern void func_02035fd8(u8 *p);
extern void func_02035fcc(u8 *p, s32 v);

u32 func_ov006_0215a63c(Obj *param_1) {
    s32 iVar4;

    u32 uVar7;
    s32 uVar1;
    s16 bVar3;

    iVar4 = func_02036164((u8 *) param_1);
    if ((s32) iVar4 != 0) {
        *(V3 *) ((u8 *) param_1 + 948) = *(V3 *) (iVar4 + 8);
        *(V3 *) (620 + (u8 *) param_1) = *(V3 *) ((u8 *) param_1 + 948);
        func_0203910c((u8 *) param_1);
        func_02037130((u8 *) param_1, 0x392);
    }

    iVar4                  = data_0214da84;
    *(V3 *) (0x74 + iVar4) = *(V3 *) ((u8 *) param_1 + 0x2a0);
    if (param_1->unk_f0 == 9) {
        func_ov006_0215f3e4((u8 *) param_1);
        bVar3 = func_02029248((u8 *) param_1);
        return bVar3;
    }
    if (param_1->unk_a0 == 0) {
        iVar4                  = *(s32 *) (u32) data_0214da84 * 0x10dcd + 1;
        *(s32 *) data_0214da84 = iVar4;
        uVar7                  = (u16) ((u32) (iVar4 * 0x10000) >> 30);
        switch (uVar7) {
            case 0:
                return func_0203e5e8((u8 *) param_1, 0x4d9);
            case 1:
                return func_0203e5e8((u8 *) param_1, 0x4da);
            case 2:
                return func_0203e5e8((u8 *) param_1, 0x4db);
            case 3:
                return func_0203e5e8((u8 *) param_1, 0x4dc);
        }
    } else {
        if (param_1->unk_fc <= 300) {
            return param_1->unk_fc;
        }
        func_02035fd8((u8 *) param_1);
        uVar1                  = *(u16 *) (((Unk1 *) data_0214da7c)->unk_20 + 0x2e);
        uVar7                  = *(s32 *) data_0214da84 * 0x10dcd + 1;
        *(s32 *) data_0214da84 = uVar7;
        func_02035fcc((u8 *) param_1, (s16) ((u16) (((u32) uVar1 * (u16) uVar7) >> 16) + 13));
        iVar4 = func_02036164((u8 *) param_1);
        if (0 != iVar4) {
            iVar4                  = *(s32 *) data_0214da84 * 0x10dcd + 1;
            *(s32 *) data_0214da84 = iVar4;
            switch ((u16) ((u32) (iVar4 * 0x10000) >> 30)) {
                case 0:
                    return func_0203e5e8((u8 *) param_1, 0x4d5);
                case 1:
                    return func_0203e5e8((u8 *) param_1, 0x4d6);
                case 2:
                    return func_0203e5e8((u8 *) param_1, 0x4d7);
                case 3:
                    return func_0203e5e8((u8 *) param_1, 0x4d8);
            }
        }
        uVar7 = func_ov006_0215f3e4((u8 *) param_1);
    }
    return uVar7;
}
