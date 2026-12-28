/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215c524 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 data_0214b904;
extern u32 data_0215492c;
extern u32 data_02136b00;

void func_020264e4(u8 *p);
void func_02025594(u8 *p);
void func_0202d61c(u8 *p, s32 a);
void func_02080ad8(s32 a, s32 b, u32 c);
void func_02023580(u8 *p);
void func_0209edb4(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02158504(u8 *param_1) {
    s32 iVar2;
    s32 a0;
    u16 t16;

    iVar2                      = *(s32 *) data_0214b904 * 0x10dcd + 1;
    *(s32 *) data_0214b904     = iVar2;
    t16                        = (u16) ((u32) (iVar2 * 0x10000) >> 31);
    ((Obj *) param_1)->unk_152 = t16 + 0x1f0;
    SwapByte(2, param_1 + 151);
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d61c(param_1, 3);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x73, ((u32 *) &data_02136b00)[((Obj *) param_1)->unk_88]);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x72, ((u32 *) &data_02136b00)[((Obj *) param_1)->unk_88]);
    a0 = data_0215492c ? *(s32 *) data_0215492c : 0;
    func_02080ad8(a0, 0x74, ((u32 *) &data_02136b00)[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0209edb4(0x51);
}
