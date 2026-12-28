/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov019_0215fc80_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x3c];
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u32 unk_48;
    u32 unk_4c;
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5c;
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1e];
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Obj;

extern u8 *func_ov019_0215fbd8(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov019_02162b80(u8 *param_1) {
    u8 *iVar2;

    iVar2 = func_ov019_0215fbd8(param_1);
    if (iVar2 != NULL) {
        ((Obj *) iVar2)->unk_24 = 0xe07;
        ((Obj *) iVar2)->unk_28 = 41;
        ((Obj *) iVar2)->unk_2c = 0xe07;
    }
    iVar2 = func_ov019_0215fbd8(param_1);
    if (iVar2 != NULL) {
        ((Obj *) iVar2)->unk_20 = ((Obj *) iVar2)->unk_20 & ~1;
        SwapByte(((Obj *) iVar2)->unk_01 & ~1, iVar2 + 1);
    }
    ((Unk1 *) param_1)->unk_3c = 0;
    ((Unk1 *) param_1)->unk_40 = 0x6e07;
    ((Unk1 *) param_1)->unk_44 = 0xfffe0000;
    ((Unk1 *) param_1)->unk_48 = 0x1000;
    ((Unk1 *) param_1)->unk_4c = 0;
    ((Unk1 *) param_1)->unk_50 = 0;
    ((Unk1 *) param_1)->unk_54 = 0;
    ((Unk1 *) param_1)->unk_58 = 0;
    ((Unk1 *) param_1)->unk_5c = 0x1000;
    ((Unk1 *) param_1)->unk_60 = 0;
    ((Unk1 *) param_1)->unk_64 = 0xfffff000;
    ((Unk1 *) param_1)->unk_68 = 0;
}
