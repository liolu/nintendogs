/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov019_02160994_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u32 *unk_ac;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Obj;

extern void *func_ov019_0215cb38(u8 *p);
extern void func_02067344(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov019_021607f4(u8 *param_1) {
    u8 *iVar2;

    iVar2 = (u8 *) func_ov019_0215cb38(param_1);
    if (iVar2 != NULL) {
        ((Obj *) iVar2)->unk_24 = 0xb36;
        ((Obj *) iVar2)->unk_28 = 0xb36;
        ((Obj *) iVar2)->unk_2c = 0xb36;
    }
    iVar2 = (u8 *) func_ov019_0215cb38(param_1);
    if (iVar2 != NULL) {
        ((Obj *) iVar2)->unk_20 = ((Obj *) iVar2)->unk_20 & ~1;
        SwapByte(*(iVar2 + 1) & ~1, iVar2 + 1);
    }
    func_02067344(param_1 + 0x48);
    *((Unk1 *) param_1)->unk_ac       = 0;
    *(((Unk1 *) param_1)->unk_ac + 1) = 0;
}
