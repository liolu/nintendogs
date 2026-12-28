/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0201e454 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2e];
    u16 unk_2e;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    u8 *unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x118];
    u32 unk_26c;
    u8 unk_270[0x4];
    u32 unk_274;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern u32 data_0215b87c;
extern u32 data_0214fb88;
extern u32 data_0214fb80;
extern void func_02026768(u8 *p);
extern void func_02025c20(u8 *p);
extern u8 *func_0200c508(u32 a, u32 b);

void func_0201e444(Obj *param_1) {
    u32 V1;
    Unk1 *V2;
    u8 *P;
    Unk2 *r5;
    s32 iVar4;
    s32 iVar5;
    u32 uVar8;
    s32 v;
    param_1->unk_152        = 17;
    *((u8 *) param_1 + 147) = 5;
    *((u8 *) param_1 + 152) = 9;
    func_02026768((u8 *) param_1);
    func_02025c20((u8 *) param_1);
    if (*(u16 *) (*(u8 **) &data_0215b87c) == 12 || *(u16 *) (*(u8 **) &data_0215b87c) == 0x8003) {
        V2          = (Unk1 *) (*(u32 *) &data_0214fb80);
        V1          = *(u32 *) &data_0214fb88;
        r5          = (Unk2 *) (V2->unk_20);
        uVar8       = *(s32 *) V1 * 0x10dcd + 1;
        v           = (s16) (u16) ((((u32) r5->unk_2e) * (u32) (u16) uVar8) >> 16);
        *(u32 *) V1 = uVar8;
        P           = func_0200c508(11, v);
        if (P != 0) {
            *(T12 *) ((u8 *) param_1 + 620) = *(T12 *) (P + 8);
        }
        return;
    }
    V1               = *(u32 *) &data_0214fb88;
    iVar5            = *(s32 *) V1 * 0x10dcd + 1;
    *(s32 *) V1      = iVar5;
    param_1->unk_26c = (u32) (((s32) (((s64) ((s16) (u16) (iVar5 & 0xfff)) * (81920) + 0x800) >> 12)) - 40960);
    V1               = *(u32 *) &data_0214fb88;
    iVar4            = *(s32 *) V1 * 0x10dcd + 1;
    *(s32 *) V1      = iVar4;
    param_1->unk_274 = (u32) (((s32) (((s64) ((s16) (u16) (iVar4 & 0xfff)) * (81920) + 0x800) >> 12)) - 40960);
}
