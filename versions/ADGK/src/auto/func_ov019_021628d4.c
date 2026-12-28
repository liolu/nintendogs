/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov019_0215f9d4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
    u8 unk_1e[0x1e];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Obj;

extern u8 *func_ov019_0215fbd8(u8 *obj);
extern void func_020623a4(u8 *obj);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov019_021628d4(u8 *param_1) {
    u8 *iVar3;
    s32 t1;
    s32 n;

    iVar3 = func_ov019_0215fbd8(param_1);
    if (iVar3 != 0) {
        ((Obj *) iVar3)->unk_24 = 0x29;
        ((Obj *) iVar3)->unk_28 = 0x29;
        ((Obj *) iVar3)->unk_2c = 0x29;
    }
    iVar3 = func_ov019_0215fbd8(param_1);
    if (iVar3 != 0) {
        ((Obj *) iVar3)->unk_20 = ((Obj *) iVar3)->unk_20 & ~1;
        SwapByte(iVar3[1] & ~1, iVar3 + 1);
    }
    n                          = ((s32) ((Unk1 *) param_1)->unk_1c - 3) * 0x1000 >> 4;
    t1                         = *(s16 *) ((u8 *) data_02128a8c + n * 4);
    ((Unk1 *) param_1)->unk_3c = ((s32) (((s64) t1 * (0x1405) + 0x800) >> 12));
    ((Unk1 *) param_1)->unk_40 = 0x6000;
    n                          = ((s32) ((Unk1 *) param_1)->unk_1c - 3) * 0x1000 >> 4;
    ((Unk1 *) param_1)->unk_44 = ((s32) (((s64) (data_02128a8c[n * 2 + 1]) * (0x1405) + 0x800) >> 12)) + 0xfffe159f;
    func_020623a4(param_1 + 0x48);
}
