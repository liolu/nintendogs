/* compiler: 1.2/base */
/* func_0209f438 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
} Unk4;

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Unk3;

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
    u16 unk_24;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
    u16 unk_0e;
    u8 unk_10[0x8];
    u16 unk_18;
    u16 unk_1a;
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
    u8 unk_1a[0x2];
    s32 unk_1c;
    u8 unk_20[0x1e];
    s16 unk_3e;
} Obj;

extern u8 data_0215422c[];
extern u8 data_02154350[];
extern s16 data_02154300;
extern u32 data_02154354;
extern void func_0208ff8c(u32 a);
extern void func_02070e7c(u8 *p, s32 a, s32 b);

void func_0208d984(void) {
    Unk4 *S;
    u16 sVar1;
    u16 uVar2;
    s32 iVar6;
    s32 iVar7;

    S     = (Unk4 *) data_02154350;
    sVar1 = ((Obj *) data_0215422c)->unk_18;
    if (((Obj *) data_0215422c)->unk_1c == 0) {
        func_0208ff8c(7);
    }
    if (((Obj *) data_0215422c)->unk_3e == 3) {
        return;
    }
    if (((Obj *) data_0215422c)->unk_1c != 0) {
        return;
    }
    if (sVar1 == 29) {
        return;
    }
    if (sVar1 == 30) {
        return;
    }
    if (data_02154300 == 100) {
        return;
    }
    {
        u8 *q               = data_02154350;
        ((Unk1 *) q)->unk_0e = 60;
        iVar6               = *(s32 *) q;
        iVar7               = 30;
        if (iVar6 != 0) {
            if (((Unk1 *) q)->unk_1c != 0) {
                u16 hi               = ((Unk1 *) q)->unk_1a;
                uVar2                = ((Unk1 *) q)->unk_18;
                ((Unk1 *) q)->unk_18 = 0;
                ((Unk1 *) q)->unk_1c = 0;
                iVar7                = hi - uVar2;
            }
            iVar6 = ((Unk1 *) q)->unk_0c * 60;
            func_02070e7c(q, iVar6 / 100, iVar7);
        }
    }
    {
        Unk2 *q2               = (Unk2 *) (data_02154350);
        u8 *pv               = (u8 *) &data_02154354;
        q2->unk_24 = 60;
        if (*(s32 *) pv != 0) {
            iVar6 = q2->unk_22 * 60;
            func_02070e7c(pv, iVar6 / 100, 30);
        }
    }
    {
        Unk3 *q3               = (Unk3 *) (data_02154350);
        q3->unk_10 = 60;
    }
    S->unk_10c = 1;
}
