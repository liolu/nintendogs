/* compiler: 1.2/b56 */
/* func_ov015_0215c9a0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
    u8 unk_08[0xa5];
    u8 unk_ad;
    u8 unk_ae[0x2];
    u8 *unk_b0;
} Obj;

u32 func_020788cc(u32 a, u32 b);

void func_ov015_0215c800(Obj *param_1) {
    Unk1 *q4;
    Unk2 *iVar2;
    u32 uVar1;
    u16 x1;
    u32 y1;
    u16 x2;
    u32 y2;
    u32 hx1;
    u32 hx2;

    q4    = (Unk1 *) (param_1->unk_04);
    iVar2 = (Unk2 *) (q4->unk_04);
    uVar1 = func_020788cc((u32) ((u8 *) iVar2 + iVar2->unk_08 + 4), (u32) data_ov015_0215c8e8);
    if (param_1->unk_ad == uVar1) {
        x1                             = data_ov015_0215c910[0] | data_ov015_0215c910[1] << 5 | data_ov015_0215c910[2] << 10;
        hx1                            = (u32) x1 << 16;
        y1                             = data_ov015_0215c950[0] | data_ov015_0215c950[1] << 5 | data_ov015_0215c950[2] << 10;
        x2                             = data_ov015_0215c968[0] | data_ov015_0215c968[1] << 5 | data_ov015_0215c968[2] << 10;
        hx2                            = (u32) x2 << 16;
        y2                             = data_ov015_0215c95c[0] | data_ov015_0215c95c[1] << 5 | data_ov015_0215c95c[2] << 10;
        *(u32 *) (param_1->unk_b0 + 4) = hx1 + (u16) y1;
        *(u32 *) (param_1->unk_b0 + 8) = hx2 + (u16) y2;
    }
}
