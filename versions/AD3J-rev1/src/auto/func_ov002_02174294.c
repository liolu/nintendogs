/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02178648 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x84];
    u16 unk_84;
} Unk2;

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x7c];
    s8 unk_88;
    u8 pad_89[0xc7];
    s16 unk_150;
    u8 pad_152[0x28a];
    s32 unk_3dc;
    u8 pad_3e0[0x94];
    s32 unk_474;
    s32 unk_478;
    u8 pad_47c[0x34];
    s32 unk_4b0;
    u8 pad_4b4[0x2e0];
    s32 unk_794;
} Unk1;

typedef struct {
    u8 pad_0[0x54];
    s32 unk_54;
    u8 pad_58[0x8];
    s32 unk_60;
    u8 pad_64[0x8];
    s32 unk_6c;
} Obj;

extern void func_02038ef8(u8 *p);
extern s32 func_02092f20(s32 a, u8 *b);
extern void func_01ff832c(s32 a, s32 *b, u8 *c, s32 *d);
extern void func_02092ee8(s32 a, u8 *b, s32 *c);
extern s32 func_020280f8(u8 *p);
extern s32 func_02092df4(s32 a, u8 *b, s32 c);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_02026420(u8 *p);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_021060cc(void);
extern s32 func_02044630(void);
extern s32 func_020352c0(u8 *p, s32 a);
extern s32 func_02039764(u8 *p);
extern void func_02105dbc(s32 a, s32 b);
extern void func_02039708(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_020351a0(u8 *p);
extern s32 func_02034c88(u8 *p);
extern void func_0202643c(u8 *p);
extern void func_ov002_0217582c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

typedef struct {
    u32 w[3];
} T12;

void func_ov002_02174294(u8 *param_1) {
    s32 iVar3;
    s32 iVar5;
    s32 iVar6;
    s32 uVar4;
    s32 uVar7;
    s32 local_28[3];

    iVar6 = 1;
    func_02038ef8(param_1);
    iVar3 = func_02092f20((s32) data_0214b480, param_1 + 0x278);
    if (iVar3 == 0) {
        goto CP;
    }
    local_28[0] = ((Obj *) data_02150330)->unk_54;
    local_28[1] = ((Obj *) data_02150330)->unk_60;
    local_28[2] = ((Obj *) data_02150330)->unk_6c;
    uVar4       = func_020280f8(param_1);
    func_01ff832c(((s32) (u32) ((((s64) (0x19a) * (s64) (uVar4)) + 0x800) >> 12)), local_28, param_1 + 0x300, local_28);
    func_02092ee8((s32) data_0214b480, param_1 + 0x3d8, local_28);
    uVar4 = func_020280f8(param_1);
    ((Unk1 *) param_1)->unk_3dc =
        ((Unk1 *) param_1)->unk_3dc + ((s32) (u32) ((((s64) (0x802) * (s64) (uVar4)) + 0x800) >> 12));
    if ((((Unk2 *) data_02153720)->unk_84 & 2) != 0) {
        ((Unk1 *) param_1)->unk_474 = 0;
        ((Unk1 *) param_1)->unk_478 = 0;
    }
    goto AFTER;
CP:
    *(T12 *) (param_1 + 0x3d8) = *(T12 *) (param_1 + 0x278);
AFTER:
    func_02036fbc(param_1, 0x300);
    if (((Unk1 *) param_1)->unk_150 == 0x0111) {
        if ((*(u16 *) (param_1 + 0x10a)) > 0x78 && (((s32) (*(vu16 *) 0x04000304 & 0x8000)) >> 15) == 0) {
            iVar3 = func_020280f8(param_1);
            iVar5 = func_020280f8(param_1);
            uVar7 = ((s32) (u32) ((((s64) (0x802) * (s64) (((s32) (u32) ((((s64) (iVar5) * (s64) (iVar3)) + 0x800) >> 12)))) +
                                   0x800) >>
                                  12));
            iVar3 = func_02092df4((s32) data_0214b480, param_1 + 0x300, uVar7);
            if (iVar3 != 0) {
                func_0203e280(param_1, 0, 0x165);
                func_0203e280(param_1, 3, 0);
                func_02026420(param_1);
                param_1[0xac] = 8;
            }
        }
    } else {
        iVar3 = func_021060cc();
        if (((((Unk1 *) param_1)->unk_88 == iVar3) && (iVar3 = func_02044630(), ((Unk1 *) param_1)->unk_88 == iVar3)) &&
            (iVar3 = func_020352c0(param_1, 0x1b), iVar3 != 0)) {
            iVar3 = func_020280f8(param_1);
            iVar5 = func_020280f8(param_1);
            uVar7 = ((s32) (u32) ((((s64) (0x802) * (s64) (((s32) (u32) ((((s64) (iVar5) * (s64) (iVar3)) + 0x800) >> 12)))) +
                                   0x800) >>
                                  12));
            iVar3 = func_02092df4((s32) data_0214b480, param_1 + 0x300, uVar7);
            if (iVar3 != 0) {
                iVar3 = func_02039764(param_1);
                if (iVar3 != 0) {
                    func_02105dbc(4, ((Unk1 *) param_1)->unk_88);
                    func_02039708(param_1);
                }
                ((Unk1 *) param_1)->unk_4b0 = 0;
                func_0203e2b8(param_1, 0x3a8);
                iVar6 = 0;
                goto LAB_end;
            }
        }
        iVar3 = func_020351a0(param_1);
        if (iVar3 != 0) {
            func_0203e280(param_1, 0, 0x111);
            iVar3 = func_02034c88(param_1);
            func_0203e280(param_1, 3, iVar3);
            func_0202643c(param_1);
            param_1[0xac] = 5;
        }
    }
LAB_end:
    iVar3 = 0;
    if ((*(u16 *) (param_1 + 0x10a)) > 100) {
        uVar4                  = *(s32 *) data_0214b484 * 0x10dcd + 1;
        *(s32 *) data_0214b484 = uVar4;
        if ((u16) (((u32) (u16) uVar4 * 60) >> 16) == 0) {
            iVar3 = 1;
        }
    }
    func_ov002_0217582c(param_1, 0, 0x1f8, iVar6, 0, 1, 0, iVar3, 0x30, 0, 3, 0);
}
