/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov019_0215e234 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1e];
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0xac];
    u32 unk_ac;
} Obj;

extern u32 func_020038b8(void *p, u32 n);
extern u8 *func_ov019_0215cb38(u8 *p);
extern void func_02067370(void *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov019_0215e094(u8 *param_1, void *param_2) {
    u32 uVar2;
    u8 *iVar3;
    u32 *puVar4;
    uVar2                     = func_020038b8(param_2, 60);
    ((Obj *) param_1)->unk_ac = uVar2;
    puVar4                    = (u32 *) ((Obj *) param_1)->unk_ac;
    if (puVar4 != 0) {
        puVar4[0] = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        func_02067370((u8 *) ((Obj *) param_1)->unk_ac + 12);
    }
    iVar3 = func_ov019_0215cb38(param_1);
    if (iVar3 != 0) {
        ((Unk1 *) iVar3)->unk_24 = 0x19a;
        ((Unk1 *) iVar3)->unk_28 = 0x1806;
        ((Unk1 *) iVar3)->unk_2c = 0x19a;
    }
    iVar3 = func_ov019_0215cb38(param_1);
    if (iVar3 != 0) {
        ((Unk1 *) iVar3)->unk_20 = ((Unk1 *) iVar3)->unk_20 & ~1;
        SwapByte(((Unk1 *) iVar3)->unk_01 & ~1, (u8 *) (iVar3 + 1));
    }
    func_02067370(param_1 + 0x48);
}
