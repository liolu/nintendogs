/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov006_0215c59c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x20];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 pad_0[0xb9];
    s8 unk_b9;
    u8 pad_ba[0x36];
    s16 unk_f0;
    u8 pad_f2[0x18];
    u16 unk_0a;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern s32 data_0214b484;
extern s32 data_0214b47c;
extern u32 func_02035fac(u8 *p);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, s32 v);
extern u32 func_ov005_0215cf60(u8 *p);
extern u8 func_02029204(u8 *p);
extern u32 func_0203e2b8(u8 *p, s32 v);
extern void func_02035e20(u8 *p);
extern void func_02035e14(u8 *p, s32 v);

u32 func_ov005_021581c4(Obj *param_1) {
    s32 iVar4;

    u32 uVar7;
    s32 uVar1;
    s16 bVar3;

    iVar4 = func_02035fac((u8 *) param_1);
    if ((s32) iVar4 != 0) {
        *(V3 *) ((u8 *) param_1 + 0x3d8) = *(V3 *) (iVar4 + 8);
        *(V3 *) (620 + (u8 *) param_1)   = *(V3 *) ((u8 *) param_1 + 0x3d8);
        func_02038edc((u8 *) param_1);
        func_02036fbc((u8 *) param_1, 0x392);
    }

    iVar4                  = data_0214b484;
    *(V3 *) (0x70 + iVar4) = *(V3 *) ((u8 *) param_1 + 0x2a0);
    if (param_1->unk_f0 == 9) {
        func_ov005_0215cf60((u8 *) param_1);
        bVar3 = func_02029204((u8 *) param_1);
        return bVar3;
    }
    if (param_1->unk_b9 == 0) {
        iVar4                  = *(s32 *) (u32) data_0214b484 * 0x10dcd + 1;
        *(s32 *) data_0214b484 = iVar4;
        uVar7                  = (u16) ((u32) (iVar4 * 0x10000) >> 30);
        switch (uVar7) {
            case 0:
                return func_0203e2b8((u8 *) param_1, 0x4d8);
            case 1:
                return func_0203e2b8((u8 *) param_1, 0x4d9);
            case 2:
                return func_0203e2b8((u8 *) param_1, 0x4da);
            case 3:
                return func_0203e2b8((u8 *) param_1, 0x4db);
        }
    } else {
        if (param_1->unk_0a <= 300) {
            return param_1->unk_0a;
        }
        func_02035e20((u8 *) param_1);
        uVar1                  = *(u16 *) (((Unk1 *) data_0214b47c)->unk_20 + 0x2e);
        uVar7                  = *(s32 *) data_0214b484 * 0x10dcd + 1;
        *(s32 *) data_0214b484 = uVar7;
        func_02035e14((u8 *) param_1, (s16) ((u16) (((u32) uVar1 * (u16) uVar7) >> 16) + 13));
        iVar4 = func_02035fac((u8 *) param_1);
        if (0 != iVar4) {
            iVar4                  = *(s32 *) data_0214b484 * 0x10dcd + 1;
            *(s32 *) data_0214b484 = iVar4;
            switch ((u16) ((u32) (iVar4 * 0x10000) >> 30)) {
                case 0:
                    return func_0203e2b8((u8 *) param_1, 0x4d4);
                case 1:
                    return func_0203e2b8((u8 *) param_1, 0x4d5);
                case 2:
                    return func_0203e2b8((u8 *) param_1, 0x4d6);
                case 3:
                    return func_0203e2b8((u8 *) param_1, 0x4d7);
            }
        }
        uVar7 = func_ov005_0215cf60((u8 *) param_1);
    }
    return uVar7;
}
