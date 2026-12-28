/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_021672fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x1a2];
    s32 unk_2a0;
    u8 unk_2a4[0x114];
    s32 unk_3b8;
    u8 unk_3bc[0x34];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x64];
    s32 unk_464;
    s32 unk_468;
    u32 unk_46c;
    u8 unk_470[0x14];
    s32 unk_484;
    s32 unk_488;
} Obj;

extern s32 func_020f5220(void);
extern void func_020f3bdc(u32);
extern void func_0203942c(u8 *);
extern s32 func_02037450(u8 *, s32);
extern s32 func_02036b94(u8 *, u8 *);
extern void func_0203e8cc(u8 *, s32, s32);
extern void func_02026bac(u8 *);
extern s32 func_02028124(u8 *);
extern void func_02026514(u8 *);
extern s32 func_02028130(u8 *);
extern void func_02025dd4(u8 *);
extern void func_02024ff0(u8 *, s32);
extern void func_02039448(u8 *);
extern void func_0202675c(u8 *);
extern void func_0203e908(u8 *, s16);

static inline u8 SwapR(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

typedef struct {
    u32 w[3];
} T12;

void func_ov004_021672fc(u8 *param_1) {
    s32 iVar3;
    s32 iVar6;
    s32 zz;
    s32 aa;
    s32 uVar4;
    s32 bVar2;

    ((Obj *) param_1)->unk_484 = 0;
    ((Obj *) param_1)->unk_2a0 = ((Obj *) param_1)->unk_2a0 - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_3f0 = ((Obj *) param_1)->unk_3f0 - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_3fc = ((Obj *) param_1)->unk_3fc - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_488 + 1;
    bVar2                      = func_020f5220();
    if (bVar2) {
        func_020f3bdc((u32) ((Obj *) param_1)->unk_484);
    }
    iVar6 = ((Unk1 *) data_02159444)->unk_7a;
    if (iVar6 < 0 || ((Unk2 *) data_02159468)->unk_20 <= iVar6) {
        iVar6 = 0;
    } else {
        iVar6 = *(s32 *) (data_02159468 + iVar6 * 4 + 4);
    }
    if (iVar6 != 0) {
        *(T12 *) (param_1 + 0x26c) = *(T12 *) ((u8 *) iVar6 + 0xbc);
        *(T12 *) (param_1 + 0x3b4) = *(T12 *) (param_1 + 0x26c);
    }
    switch (((Obj *) param_1)->unk_464) {
        case 0:
            func_0203942c(param_1);
            iVar6 = func_02037450(param_1, 0x314);
            iVar3 = func_02036b94(param_1, param_1 + 0x3b4);
            if (iVar3 < 0x3000) {
                ((Obj *) param_1)->unk_464 = 1;
                ((Obj *) param_1)->unk_468 = 0;
                func_0203e8cc(param_1, 0, 0);
                func_02026bac(param_1);
            } else {
                iVar3 = func_02028124(param_1);
                if (iVar6 < iVar3 * 3) {
                    zz                         = 0;
                    aa                         = 0x8e;
                    ((Obj *) param_1)->unk_464 = 3;
                    ((Obj *) param_1)->unk_468 = zz;
                    SwapByte(5, (u8 *) (param_1 + 0x93));
                    func_0203e8cc(param_1, zz, aa);
                    func_02026514(param_1);
                }
            }
            break;
        case 1:
            uVar4 = func_02028130(param_1);
            if (((Obj *) param_1)->unk_3b8 > ((s32) ((((s64) uVar4) * (s64) 0x300c + 0x800) >> 12))) {
                func_0203e8cc(param_1, 0, 0x85);
            } else {
                uVar4 = func_02028130(param_1);
                if (((Obj *) param_1)->unk_3b8 > ((s32) ((((s64) uVar4) * (s64) 0x2008 + 0x800) >> 12))) {
                    func_0203e8cc(param_1, 0, 0x86);
                } else {
                    func_0203e8cc(param_1, 0, 0x87);
                }
            }
            uVar4 = func_02028130(param_1);
            iVar6 = func_02036b94(param_1, param_1 + 0x3b4);
            if (iVar6 < ((s32) ((((s64) uVar4) * (s64) 0x300c + 0x800) >> 12))) {
                SwapR(0x10, (u8 *) (param_1 + 0x93));
            } else {
                SwapR(7, (u8 *) (param_1 + 0x93));
            }
            ((Obj *) param_1)->unk_468 = ((Obj *) param_1)->unk_468 + 1;
            if (0x3c < ((Obj *) param_1)->unk_468) {
                ((Obj *) param_1)->unk_464 = 2;
                ((Obj *) param_1)->unk_468 = 0;
                iVar6                      = *data_0214f464 * 0x10dcd + 1;
                *data_0214f464             = iVar6;
                if ((u16) (((u32) iVar6 << 16) >> 31) != 0) {
                    uVar4                      = func_02028124(param_1);
                    ((Obj *) param_1)->unk_46c = ((s32) ((((s64) uVar4) * (s64) 0x120 + 0x800) >> 12));
                } else {
                    uVar4                      = func_02028124(param_1);
                    ((Obj *) param_1)->unk_46c = -((s32) ((((s64) uVar4) * (s64) 0x120 + 0x800) >> 12));
                }
                SwapByte(5, (u8 *) (param_1 + 0x93));
                func_0203e8cc(param_1, 0, 0x8e);
                func_02025dd4(param_1);
            }
            break;
        case 2:
            func_02024ff0(param_1, (s32) ((Obj *) param_1)->unk_46c);
            *(T12 *) (param_1 + 0x278) = *(T12 *) (param_1 + 0x26c);
            func_02039448(param_1);
            func_02037450(param_1, 0x310);
            *(T12 *) (param_1 + 0x26c) = *(T12 *) (param_1 + 0x278);
            ((Obj *) param_1)->unk_468 = ((Obj *) param_1)->unk_468 + 1;
            if (0xf < ((Obj *) param_1)->unk_468) {
                ((Obj *) param_1)->unk_464 = 0;
                ((Obj *) param_1)->unk_468 = 0;
                SwapByte(5, (u8 *) (param_1 + 0x93));
                func_0203e8cc(param_1, 0, 0x12);
                func_0202675c(param_1);
            }
            break;
        case 3:
            ((Obj *) param_1)->unk_468 = ((Obj *) param_1)->unk_468 + 1;
            if (0x1e < ((Obj *) param_1)->unk_468) {
                ((Obj *) param_1)->unk_464 = 0;
                ((Obj *) param_1)->unk_468 = 0;
                SwapByte(5, (u8 *) (param_1 + 0x93));
                func_0203e8cc(param_1, 0, 0x12);
                func_0202675c(param_1);
            }
            break;
    }
    if (((Obj *) param_1)->unk_fc != 100) {
        return;
    }
    func_0203e908(param_1, 0x4c4);
}
