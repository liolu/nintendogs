/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164628 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u8 data_0213da48[];
extern u8 *data_02151e84;
extern u32 *data_0215ec84;
extern u32 data_0213c158[];
extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, s32 v);
extern void func_0207c9f4(s32 a, s32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021626c8(u8 *p) {
    u32 *piVar1;
    s32 iVar2;
    u8 *q;

    ((Obj *) p)->unk_152 = 78;
    q                    = data_02151e84;
    iVar2                = *(s32 *) q * 0x10dcd + 1;
    *(s32 *) q           = iVar2;
    ((Obj *) p)->unk_154 = (u16) ((u16) ((u32) (iVar2 << 16) >> 31) + 73);
    SwapByte(4, p + 151);
    func_02021cf4(p);
    func_02020618(p);
    func_02028ad0(p, ((Unk1 *) data_0213da48)->unk_18);
    piVar1 = data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 115, data_0213c158[((Obj *) p)->unk_88]);
    piVar1 = data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 114, data_0213c158[((Obj *) p)->unk_88]);
    piVar1 = data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 116, data_0213c158[((Obj *) p)->unk_88]);
    func_0201e660(p);
    func_020a2c48(81);
}
