/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216014c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 data_0214b904;
extern u32 data_0215492c;
extern u32 data_02136b00;
extern u32 data_02136ae8;
extern u32 data_02136ad0;
extern u32 data_021383f0;

void func_02026c14(u8 *p);
void func_02025538(u8 *p);
void func_0202d61c(u8 *p, s32 a);
void func_02080ad8(s32 a, s32 b, u32 c);
void func_02023580(u8 *p);
void func_0209edb4(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215c12c(u8 *param_1) {
    s32 iVar2;
    s32 a0;
    u16 t16;

    iVar2                      = *(s32 *) data_0214b904 * 0x10dcd + 1;
    *(s32 *) data_0214b904     = iVar2;
    t16                        = (u16) ((u32) (iVar2 * 0x10000) >> 31);
    ((Obj *) param_1)->unk_152 = t16 + 0x1f6;
    SwapByte(4, param_1 + 151);
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d61c(param_1, ((Unk1 *) &data_021383f0)->unk_34);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x3f, ((u32 *) &data_02136b00)[((Obj *) param_1)->unk_88]);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x40, ((u32 *) &data_02136b00)[((Obj *) param_1)->unk_88]);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x41, ((u32 *) &data_02136b00)[((Obj *) param_1)->unk_88]);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x42, ((u32 *) &data_02136ae8)[((Obj *) param_1)->unk_88]);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x43, ((u32 *) &data_02136ae8)[((Obj *) param_1)->unk_88]);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x44, ((u32 *) &data_02136ae8)[((Obj *) param_1)->unk_88]);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x45, ((u32 *) &data_02136ad0)[((Obj *) param_1)->unk_88]);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x46, ((u32 *) &data_02136ad0)[((Obj *) param_1)->unk_88]);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x47, ((u32 *) &data_02136ad0)[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0209edb4(0x51);
}
