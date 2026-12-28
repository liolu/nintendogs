/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217a408 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x73];
    u16 unk_fc;
    u8 unk_fe[0x54];
    s16 unk_152;
    u8 unk_154[0x264];
    s32 unk_3b8;
    u8 unk_3bc[0x94];
    s32 unk_450;
    s32 unk_454;
    u8 unk_458[0x34];
    s32 unk_48c;
} Unk1;

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    u8 unk_58[0x8];
    s32 unk_60;
    u8 unk_64[0x8];
    s32 unk_6c;
} Obj;

extern void func_02039448(u8 *p);
extern s32 func_020ab1d4(s32 a, u8 *b);
extern void func_01ff832c(s32 a, s32 *b, u8 *c, s32 *d);
extern void func_020ab19c(s32 a, u8 *b, s32 *c);
extern s32 func_02028130(u8 *p);
extern s32 func_020ab0a8(s32 a, u8 *b, s32 c);
extern void func_0203e8cc(u8 *p, s32 a, s32 b);
extern void func_02026478(u8 *p);
extern void func_02037450(u8 *p, s32 a);
extern s32 func_020bc1b8(void);
extern s32 func_02044c8c(void);
extern s32 func_0203579c(u8 *p, s32 a);
extern s32 func_02039cc4(u8 *p);
extern void func_020bbe80(s32 a, s32 b);
extern void func_02039c68(u8 *p);
extern void func_0203e908(u8 *p, s32 a);
extern s32 func_0203567c(u8 *p);
extern s32 func_02035164(u8 *p);
extern void func_02026494(u8 *p);
extern void func_ov003_02179a18(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

typedef struct {
    u32 w[3];
} T12;

void func_ov003_021784a8(u8 *param_1) {
    s32 iVar3;
    s32 iVar5;
    s32 iVar6;
    s32 uVar4;
    s32 uVar7;
    s32 local_28[3];

    iVar6 = 1;
    func_02039448(param_1);
    iVar3 = func_020ab1d4((s32) data_0214f380, param_1 + 0x278);
    if (iVar3 == 0) {
        goto CP;
    }
    local_28[0] = ((Obj *) data_02152bf8)->unk_54;
    local_28[1] = ((Obj *) data_02152bf8)->unk_60;
    local_28[2] = ((Obj *) data_02152bf8)->unk_6c;
    uVar4       = func_02028130(param_1);
    func_01ff832c(((s32) (u32) ((((s64) (0x19a) * (s64) (uVar4)) + 0x800) >> 12)), local_28, param_1 + 0x2e8, local_28);
    func_020ab19c((s32) data_0214f380, param_1 + 0x3b4, local_28);
    uVar4 = func_02028130(param_1);
    ((Unk1 *) param_1)->unk_3b8 =
        ((Unk1 *) param_1)->unk_3b8 + ((s32) (u32) ((((s64) (0x802) * (s64) (uVar4)) + 0x800) >> 12));
    if ((((Unk2 *) data_021592a8)->unk_84 & 2) != 0) {
        ((Unk1 *) param_1)->unk_450 = 0;
        ((Unk1 *) param_1)->unk_454 = 0;
    }
    goto AFTER;
CP:
    *(T12 *) (param_1 + 0x3b4) = *(T12 *) (param_1 + 0x278);
AFTER:
    func_02037450(param_1, 0x300);
    if (((Unk1 *) param_1)->unk_152 == 0x0111) {
        if (((Unk1 *) param_1)->unk_fc > 0x78 && (((s32) (*(vu16 *) 0x04000304 & 0x8000)) >> 15) == 0) {
            iVar3 = func_02028130(param_1);
            iVar5 = func_02028130(param_1);
            uVar7 = ((s32) (u32) ((((s64) (0x802) * (s64) (((s32) (u32) ((((s64) (iVar5) * (s64) (iVar3)) + 0x800) >> 12)))) +
                                   0x800) >>
                                  12));
            iVar3 = func_020ab0a8((s32) data_0214f380, param_1 + 0x2e8, uVar7);
            if (iVar3 != 0) {
                func_0203e8cc(param_1, 0, 0x166);
                func_0203e8cc(param_1, 3, 0);
                func_02026478(param_1);
                param_1[0x93] = 8;
            }
        }
    } else {
        iVar3 = func_020bc1b8();
        if (((((Unk1 *) param_1)->unk_88 == iVar3) && (iVar3 = func_02044c8c(), ((Unk1 *) param_1)->unk_88 == iVar3)) &&
            (iVar3 = func_0203579c(param_1, 0x1b), iVar3 != 0)) {
            iVar3 = func_02028130(param_1);
            iVar5 = func_02028130(param_1);
            uVar7 = ((s32) (u32) ((((s64) (0x802) * (s64) (((s32) (u32) ((((s64) (iVar5) * (s64) (iVar3)) + 0x800) >> 12)))) +
                                   0x800) >>
                                  12));
            iVar3 = func_020ab0a8((s32) data_0214f380, param_1 + 0x2e8, uVar7);
            if (iVar3 != 0) {
                iVar3 = func_02039cc4(param_1);
                if (iVar3 != 0) {
                    func_020bbe80(4, ((Unk1 *) param_1)->unk_88);
                    func_02039c68(param_1);
                }
                ((Unk1 *) param_1)->unk_48c = 0;
                func_0203e908(param_1, 0x3a8);
                iVar6 = 0;
                goto LAB_end;
            }
        }
        iVar3 = func_0203567c(param_1);
        if (iVar3 != 0) {
            func_0203e8cc(param_1, 0, 0x111);
            iVar3 = func_02035164(param_1);
            func_0203e8cc(param_1, 3, iVar3);
            func_02026494(param_1);
            param_1[0x93] = 5;
        }
    }
LAB_end:
    iVar3 = 0;
    if (((Unk1 *) param_1)->unk_fc > 100) {
        uVar4                  = *(s32 *) data_0214f384 * 0x10dcd + 1;
        *(s32 *) data_0214f384 = uVar4;
        if ((u16) (((u32) (u16) uVar4 * 60) >> 16) == 0) {
            iVar3 = 1;
        }
    }
    func_ov003_02179a18(param_1, 0, 0x1f8, iVar6, 0, 1, 0, iVar3, 0x30, 0, 3, 0);
}
