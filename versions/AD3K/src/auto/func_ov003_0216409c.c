/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165ffc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
    s16 unk_154;
} Obj;

static inline u32 SwapByte(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, u32 a);
extern void func_0207c9f4(u32 a, u32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(u32 a);

void func_ov003_0216409c(u8 *param_1) {
    s32 iVar3;
    int *piVar2;
    int iVar2;

    ((Obj *) param_1)->unk_152 = 77;
    iVar3                      = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84             = iVar3;
    ((Obj *) param_1)->unk_154 = 73 + (u16) ((u32) (iVar3 << 16) >> 31);
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) data_0213da48)->unk_14);
    piVar2 = data_0215ec84;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0207c9f4(iVar2, 0x3f, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0207c9f4(iVar2, 0x40, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0207c9f4(iVar2, 0x41, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0207c9f4(iVar2, 0x42, data_0213c140[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0207c9f4(iVar2, 0x43, data_0213c140[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0207c9f4(iVar2, 0x44, data_0213c140[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0207c9f4(iVar2, 0x45, data_0213c128[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0207c9f4(iVar2, 0x46, data_0213c128[((Obj *) param_1)->unk_88]);
    piVar2 = data_0215ec84;
    iVar2  = piVar2 ? *piVar2 : 0;
    func_0207c9f4(iVar2, 0x47, data_0213c128[((Obj *) param_1)->unk_88]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
