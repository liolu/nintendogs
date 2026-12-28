/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021619cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;

extern void func_02026c14(int a);
extern void func_02025a74(int a);
extern void func_0202d61c(int a, int b);
extern void func_02080ad8(int a, int b, int c);
extern void func_02023580(int a);
extern void func_0209edb4(int a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215d9ac(int param_1) {
    u32 iVar2;
    u8 *q;

    iVar2               = *data_0214b904 * 0x10dcd + 1;
    *data_0214b904      = iVar2;
    q                   = (u8 *) param_1 + 0x100;
    ((Obj *) q)->unk_52 = 0x1f0 + (u16) (((u32) iVar2 << 16) >> 31);
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02026c14(param_1);
    func_02025a74(param_1);
    func_0202d61c(param_1, ((Unk1 *) data_021383f0)->unk_04);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x3f, data_02136b00[((Unk2 *) param_1)->unk_88]);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x40, data_02136b00[((Unk2 *) param_1)->unk_88]);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x41, data_02136b00[((Unk2 *) param_1)->unk_88]);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x42, data_02136ae8[((Unk2 *) param_1)->unk_88]);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x43, data_02136ae8[((Unk2 *) param_1)->unk_88]);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x44, data_02136ae8[((Unk2 *) param_1)->unk_88]);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x45, data_02136ad0[((Unk2 *) param_1)->unk_88]);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x46, data_02136ad0[((Unk2 *) param_1)->unk_88]);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x47, data_02136ad0[((Unk2 *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0209edb4(0x51);
}
