/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_lifetimes off" -pragma "opt_propagation off" */
/* func_0203e814 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
/* a127: a93 with the second table read as an array of 100-byte records (data_0213c3f8[idx]) instead of base + idx * 100. */
#include "ctx.h"

#include "globals.h"

extern s32 data_0213c3ec;
extern u32 data_0213b66c[];

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x9d];
    s8 unk_9d;
    u8 unk_9e[0xb2];
    s16 unk_150;
    u8 unk_152[0x896];
    u16 *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x3e];
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    u8 unk_6c[0x8];
    u32 *unk_74;
    u8 unk_78[0x10];
    s16 unk_88;
    s16 unk_8a;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;
typedef struct {
    u8 b[100];
} E100;

extern E100 data_0213c3f8[];
extern void func_020271e8(s32 a, u8 *b, s32 c);
extern void func_01ff810c(s32 *a, s32 *b, s32 *c);
extern void func_01ff8058(s32 *a, s32 *b, s32 *c);
extern void func_02068658(s32 *a, s32 *b, s32 *c);
extern u32 func_0208b7a0(u32 a);
extern void func_0208e448(u32 *a, u32 b);
extern void func_01ffe160(u8 *p);

void func_0203e4f4(Obj *param_1) {
    s32 sVar1;
    s32 nIdxX;
    s32 nIdx;
    Unk1 *iVar6;
    s32 iVar2;
    u32 *puVar3;
    u32 *puVar9;
    s32 *piVar4;
    s32 local_30[3];
    s32 local_24[3];
    s32 nIdxZ;

    iVar6 = (Unk1 *) (param_1->unk_88);
    if ((s32) iVar6 < 0 || (s32) iVar6 >= 3) {
        iVar6 = (Unk1 *) 0;
    } else {
        iVar6 = (Unk1 *) (*(s32 *) (*(s32 *) &data_0214f384 + (param_1->unk_88) * 4 + 0x54));
    }
    if ((s32) iVar6 == 0) {
        goto za;
    }
    sVar1           = param_1->unk_8a;
    param_1->unk_8a = iVar6->unk_9d;
    if (param_1->unk_8a == 0) {
        goto zb;
    }
    puVar9                          = param_1->unk_74;
    param_1->unk_20                 = param_1->unk_20 & ~1;
    nIdxX                           = *iVar6->unk_9e8;
    iVar2                           = (s32) &data_0213c3ec;
    puVar3                          = (u32 *) (iVar2 + nIdxX * 100);
    *(V3 *) ((u8 *) param_1 + 0x24) = *(V3 *) puVar3;
    func_020271e8((s32) iVar6, (u8 *) param_1 + 0x3c, 0x11);
    func_01ff810c((s32 *) ((u8 *) param_1 + 0x3c), (s32 *) ((s32) iVar6 + 0x1e0), (s32 *) ((u8 *) param_1 + 0x3c));
    {
        u8 *q = (u8 *) param_1 + 0x8c;
        func_01ff810c((s32 *) (q + param_1->unk_88 * 0x30), (s32 *) ((u8 *) param_1 + 0x3c), (s32 *) ((u8 *) param_1 + 0x3c));
    }
    nIdxZ            = *iVar6->unk_9e8;
    piVar4           = (s32 *) &data_0213c3f8[nIdxZ];
    *(V3 *) local_24 = *(V3 *) &data_0213c3f8[nIdxZ];
    func_01ff8058(local_24, (s32 *) ((u8 *) param_1 + 0x3c), (s32 *) ((u8 *) param_1 + 0x30));
    param_1->unk_60  = 0;
    param_1->unk_64  = 0;
    param_1->unk_68  = 0;
    piVar4           = (s32 *) ((s32) iVar6 + 0x934);
    *(V3 *) local_30 = *(V3 *) piVar4;
    func_02068658((s32 *) ((u8 *) param_1 + 0x30), local_30, (s32 *) ((u8 *) param_1 + 0x30));
    nIdx = param_1->unk_8a;
    if (nIdx != sVar1) {
        u32 pcVar5 = func_0208b7a0(data_0213b66c[nIdx]);
        u16 z;
        func_0208e448(puVar9, pcVar5);
        z                         = 0;
        puVar9[7]                 = z;
        *(u8 *) (puVar9 + 5)      = z;
        *(u16 *) (puVar9 + 1)     = z;
        ((Unk2 *) puVar9)->unk_06 = 5;
    }
    puVar9[8] = (u32) (iVar6->unk_150) << 12;
    goto end;
zb:
    param_1->unk_88 = -1;
    param_1->unk_8a = 0;
    param_1->unk_20 = param_1->unk_20 | 1;
    goto end;
za:
    param_1->unk_88 = -1;
    param_1->unk_8a = 0;
    param_1->unk_20 = param_1->unk_20 | 1;
end:
    func_01ffe160((u8 *) param_1);
}
