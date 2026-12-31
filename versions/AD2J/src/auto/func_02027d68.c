/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0201e3d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x2e];
    u16 unk_2e;
} Unk2;

typedef struct {
    u8 pad_0[0x20];
    u8 *unk_20;
} Unk1;

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u8 pad_152[0x11a];
    u32 unk_26c;
    u8 pad_270[0x4];
    u32 unk_274;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern u32 data_021554b0;
extern u32 data_0214a674;
extern u32 data_0214a66c;
extern void func_02030018(u8 *p);
extern void func_0202f4d0(u8 *p);
extern u8 *func_02015d64(u32 a, u32 b);

void func_02027d68(Obj *param_1) {
    u32 V1;
    Unk1 *V2;
    u8 *P;
    Unk2 *r5;
    s32 iVar4;
    s32 iVar5;
    u32 uVar8;
    s32 v;
    param_1->unk_150         = 17;
    *((u8 *) param_1 + 0xac) = 5;
    *((u8 *) param_1 + 0xb1) = 9;
    func_02030018((u8 *) param_1);
    func_0202f4d0((u8 *) param_1);
    if (*(u16 *) (*(u8 **) &data_021554b0) == 12 || *(u16 *) (*(u8 **) &data_021554b0) == 0x8003) {
        V2          = (Unk1 *) (*(u32 *) &data_0214a66c);
        V1          = *(u32 *) &data_0214a674;
        r5          = (Unk2 *) (V2->unk_20);
        uVar8       = *(s32 *) V1 * 0x10dcd + 1;
        v           = (s16) (u16) ((((u32) r5->unk_2e) * (u32) (u16) uVar8) >> 16);
        *(u32 *) V1 = uVar8;
        P           = func_02015d64(11, v);
        if (P != 0) {
            *(T12 *) ((u8 *) param_1 + 620) = *(T12 *) (P + 8);
        }
        return;
    }
    V1               = *(u32 *) &data_0214a674;
    iVar5            = *(s32 *) V1 * 0x10dcd + 1;
    *(s32 *) V1      = iVar5;
    param_1->unk_26c = (u32) (((s32) (((s64) ((s16) (u16) (iVar5 & 0xfff)) * (81920) + 0x800) >> 12)) - 40960);
    V1               = *(u32 *) &data_0214a674;
    iVar4            = *(s32 *) V1 * 0x10dcd + 1;
    *(s32 *) V1      = iVar4;
    param_1->unk_274 = (u32) (((s32) (((s64) ((s16) (u16) (iVar4 & 0xfff)) * (81920) + 0x800) >> 12)) - 40960);
}
