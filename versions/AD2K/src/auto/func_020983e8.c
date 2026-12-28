/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e0b80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    u8 unk_04[0x6b];
    u8 unk_6f;
    u8 unk_70[0x2];
    u8 unk_72;
} Obj;
extern void func_02067fe0(u32 a, u32 b, s32 c);
extern void func_0203f8a8(u32 *a, u32 *b, u32 *c, u32 d);
extern u32 func_0203f774(u32 *a, u32 b, s32 c);
extern u32 func_0203f730(u32 *a, u32 b, s32 c);
extern void func_0203f548(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_0203cddc(u16 *p);
extern u32 func_0209d474(u32 a, u32 b);

void func_020983e8(Obj *param_1, u32 *param_2, s32 param_3) {
    vu16 z = 0;
    u32 uVar4;
    u32 cnt;
    s32 iVar5;
    s32 iVar2;
    Unk1 *iVar3;
    u32 bit;
    u16 *P = (u16 *) param_1;

    func_02067fe0(z, (u32) (u16 *) param_1, 0x85c);
    *(u16 *) param_1 = (u16) param_3;
    cnt              = *param_2 * 0x10dcd + 1;
    iVar3            = (Unk1 *) (param_3 * 12 + (s32) data_02130d4c);
    *param_2         = cnt;
    param_1->unk_02  = (u8) (((u32) iVar3->unk_08 * (u16) cnt) >> 16);
    cnt              = *param_2 * 0x10dcd + 1;
    *param_2         = cnt;
    bit              = (cnt << 16) >> 31;
    param_1->unk_03  = (u8) bit;
    P[2]             = 0x100;
    P[0x327]         = 0;
    *(s16 *) &P[3]   = -1;
    func_0203f8a8((u32 *) (P + 4), (u32 *) (P + 6), (u32 *) param_2, *(u16 *) param_1);
    iVar5 = 0;
    do {
        uVar4                                    = func_0203f774(param_2, *(u16 *) param_1, iVar5);
        *((u8 *) (u16 *) param_1 + iVar5 + 0x10) = (u8) uVar4;
        iVar5                                    = (s16) (iVar5 + 1);
    } while (iVar5 < 4);
    iVar5 = 0;
    do {
        iVar2                              = func_0203f730(param_2, *(u16 *) param_1, iVar5);
        *(u16 *) ((u8 *) (P + iVar5) + 24) = (u16) iVar2;
        iVar5                              = (s16) (iVar5 + 1);
    } while (iVar5 < 18);
    func_0203f548(param_2, *(u16 *) param_1, *((u8 *) (u16 *) param_1 + 3), (u32) (P + 30), (u32) (P + 58));
    iVar2 = 0;
    do {
        *(s16 *) ((u8 *) (P + iVar2) + 80) = *(s16 *) ((u8 *) (P + iVar2) + 60);
        iVar2                              = (s16) (iVar2 + 1);
    } while (iVar2 < 10);
    iVar5             = (s32) func_0203cddc((u16 *) param_1);
    P[50]             = (u16) iVar5;
    P[51]             = (u16) func_0209d474(*(u16 *) param_1, 0);
    P[52]             = 1;
    P[53]             = 0;
    P[54]             = 1;
    cnt               = *param_2 * 0x10dcd + 1;
    *param_2          = cnt;
    param_1->unk_6f   = (u8) (3 + (u16) ((cnt << 16) >> 31));
    *(s16 *) &P[56]   = -1;
    param_1->unk_72   = 0;
    P[59]             = 50;
    *(s16 *) &P[1000] = -1;
    P[1001]           = 0;
    P[1002]           = 0;
    *(s16 *) &P[1004] = -1;
    P[1005]           = 0;
    P[1006]           = 0;
    *(s16 *) &P[1008] = -1;
    P[1009]           = 0;
    P[1010]           = 0;
}
