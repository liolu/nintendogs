/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021642f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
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

void func_ov003_02162398(u8 *param_1) {
    u32 *lr;
    u32 iVar2;
    int *piVar1;

    ((Obj *) param_1)->unk_152 = 0x6a;
    lr                         = ((u32 *) data_02151e84);
    iVar2                      = *lr * 0x10dcd + 1;
    *lr                        = iVar2;
    ((Obj *) param_1)->unk_154 = 0x51 + (u16) ((u32) (iVar2 << 16) >> 31);
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) data_0213da48)->unk_24);
    piVar1 = data_0215ec84;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x73, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215ec84;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x72, data_0213c158[((Obj *) param_1)->unk_88]);
    piVar1 = data_0215ec84;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x74, data_0213c158[((Obj *) param_1)->unk_88]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
