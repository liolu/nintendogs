/* compiler: 1.2/base */
/* func_0202fd8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Unk3;

typedef struct {
    u8 unk_00[0x26];
    s16 unk_26;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c;
    s8 unk_8d;
    u8 unk_8e[0x17];
    u8 unk_a5;
    u8 unk_a6[0x44];
    u16 unk_ea;
    u8 unk_ec[0x4];
    s16 unk_f0;
    u8 unk_f2[0x12];
    u16 unk_104;
    u8 unk_106[0x8e2];
    u8 *unk_9e8;
} Obj;

extern u8 data_02138ed4[];
extern u8 data_0214da84[];
extern u8 data_02139bbc[];
extern u8 data_02139acc[];
extern s32 func_0202fd60(u8 *p, u32 n);
extern s32 func_02031854(u8 *p, u32 n);
extern s32 func_020315a8(u8 *p, u32 n);
extern s32 func_02031f6c(u8 *p, u32 n);
extern s32 func_0203114c(u8 *p, u32 n);
extern s32 func_02030d5c(u8 *p, u32 n);
extern s32 func_020300c0(u8 *p, u32 n);
extern s32 func_020306f0(u8 *p, u32 n);

s32 func_0202fa6c(Obj *param_1, u32 param_2) {
    int x;
    s32 x2;
    int xv;
    u32 uVar5;
    u8 *Q;
    Unk1 *iVar5;
    u16 bp;
    u32 f;
    u32 f2;
    u32 uVar6;
    int cVar1;

    if (param_1->unk_104 != 0) {
        return func_0202fd60((u8 *) param_1, param_2);
    }
    x = *(s16 *) (0x152 + (u8 *) param_1);
    if (20 <= x && x <= 22) {
        f                         = 1;
        param_1->unk_ea = 0x260;
    } else {
        f = 0;
    }
    if (f != 0) {
        return 1;
    }
    f2 = 0;
    x  = param_1->unk_f0;
    if (12 >= x) {
        goto LZ;
    }
    if (111 <= x) {
        goto LZ;
    }
    f2 = 1;
LZ:
    if (f2 != 0) {
        uVar5 = (u16) (x - 12);
        bp    = param_1->unk_a5;
        if (uVar5 < 79) {
            goto LB0;
        }
        if (99 > uVar5) {
            iVar5 = (Unk1 *) ((10 * bp) + *(s32 *) ((int) data_02138ed4 + 0x13c));
            goto LC0;
        }
    LB0:
        iVar5 = (Unk1 *) ((bp * 10) + *(s32 *) (data_02138ed4 + uVar5 * 4));
    LC0:
        if ((s32) iVar5 != 0 && (s16) param_1->unk_ea == iVar5->unk_08 &&
            param_1->unk_88 == *(s8 *) (*(u8 **) data_0214da84 + 7) && *(u8 *) (4 + (s32) iVar5) == 0) {
            param_1->unk_ea = param_2;
            return 1;
        }
    }
    cVar1 = param_1->unk_8b;
    if (cVar1 == 3) {
        goto C3;
    }
    if (4 == cVar1) {
        goto C4;
    }
    if (cVar1 == 5) {
        goto C5;
    }
    {
        Unk2 *r9p = (Unk2 *) (param_1->unk_9e8);
        if (r9p->unk_26 < 1000) {
            return func_02031854((u8 *) param_1, param_2);
        }
        if (*(s16 *) (30 + (u8 *) r9p) == 10000) {
            return func_020315a8((u8 *) param_1, param_2);
        }
        return func_02031f6c((u8 *) param_1, param_2);
    }
C3: {
    u8 *r4p = param_1->unk_9e8;
    if (*(s16 *) (36 + r4p) <= (*(u16 *) (data_02139bbc + *(s8 *) (0x8d + (u8 *) param_1) * 2) + 240)) {
        goto C3b;
    }
    Q          = *(u8 **) data_0214da84;
    xv         = *(u32 *) Q * 0x10dcd + 1;
    uVar5      = (u16) xv * 1500;
    *(u32 *) Q = xv;
    if ((u16) (uVar5 >> 16) > *(u16 *) (data_02139be4 + param_1->unk_8d * 2)) {
        return func_0203114c((u8 *) param_1, param_2);
    }
    return func_02031f6c((u8 *) param_1, param_2);
C3b:
    Q          = *(u8 **) data_0214da84;
    xv         = *(u32 *) Q * 0x10dcd + 1;
    *(u32 *) Q = xv;
    uVar6      = (u32) (u16) (u32) xv * 1000;
    if ((u16) (uVar6 >> 16) > *(u16 *) (data_02139be4 + param_1->unk_8d * 2)) {
        return func_0203114c((u8 *) param_1, param_2);
    }
    return func_02031f6c((u8 *) param_1, param_2);
}
C4:
    return func_02030d5c((u8 *) param_1, param_2);
C5: {
    Unk3 *r12p = (Unk3 *) (*(u8 **) (0x9e8 + (u8 *) param_1));
    if (r12p->unk_1c > (s32) (*(u16 *) (data_02139acc + (*(u8 *) (0x11 + (u8 *) r12p) - 1) * 2) + 1000)) {
        return func_020300c0((u8 *) param_1, param_2);
    }
    return func_020306f0((u8 *) param_1, param_2);
}
}
