/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216682c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02021cf4(int a);
extern void func_02020b54(int a);
extern void func_02028ad0(int a, int b);
extern void func_0207c9f4(int a, int b, int c);
extern void func_0201e660(int a);
extern void func_020a2c48(int a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021648cc(int param_1) {
    u32 iVar2;
    u8 *q;

    iVar2               = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84      = iVar2;
    q                   = (u8 *) param_1 + 0x100;
    ((Obj *) q)->unk_52 = 0x1f0 + (u16) (((u32) iVar2 << 16) >> 31);
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02021cf4(param_1);
    func_02020b54(param_1);
    func_02028ad0(param_1, ((Unk1 *) data_0213da48)->unk_04);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x3f, data_0213c158[((Unk2 *) param_1)->unk_88]);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x40, data_0213c158[((Unk2 *) param_1)->unk_88]);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x41, data_0213c158[((Unk2 *) param_1)->unk_88]);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x42, data_0213c140[((Unk2 *) param_1)->unk_88]);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x43, data_0213c140[((Unk2 *) param_1)->unk_88]);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x44, data_0213c140[((Unk2 *) param_1)->unk_88]);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x45, data_0213c128[((Unk2 *) param_1)->unk_88]);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x46, data_0213c128[((Unk2 *) param_1)->unk_88]);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x47, data_0213c128[((Unk2 *) param_1)->unk_88]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
