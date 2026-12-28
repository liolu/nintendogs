/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166a30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 *data_02151e84;
extern u32 *data_0215ec84;
extern u32 data_0213c158[];
extern u32 data_0213c140[];
extern u32 data_0213c128[];
extern u32 data_0213da48;

extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, u32 a);
extern void func_0207c9f4(u32 a, u32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02164ad0(u8 *p) {
    u32 *q;
    u32 x;
    u32 *piv;
    u32 v;

    q                    = data_02151e84;
    x                    = *q * 0x10dcd + 1;
    *q                   = x;
    ((Obj *) p)->unk_152 = (u16) (494 + (u16) ((x << 16) >> 31));
    SwapByte(4, (u8 *) (p + 151));
    func_02021cf4(p);
    func_02020618(p);
    func_02028ad0(p, data_0213da48);
    piv = data_0215ec84;
    v   = piv != 0 ? *piv : 0;
    func_0207c9f4(v, 63, data_0213c158[((Obj *) p)->unk_88]);
    piv = data_0215ec84;
    v   = piv != 0 ? *piv : 0;
    func_0207c9f4(v, 64, data_0213c158[((Obj *) p)->unk_88]);
    piv = data_0215ec84;
    v   = piv != 0 ? *piv : 0;
    func_0207c9f4(v, 65, data_0213c158[((Obj *) p)->unk_88]);
    piv = data_0215ec84;
    v   = piv != 0 ? *piv : 0;
    func_0207c9f4(v, 66, data_0213c140[((Obj *) p)->unk_88]);
    piv = data_0215ec84;
    v   = piv != 0 ? *piv : 0;
    func_0207c9f4(v, 67, data_0213c140[((Obj *) p)->unk_88]);
    piv = data_0215ec84;
    v   = piv != 0 ? *piv : 0;
    func_0207c9f4(v, 68, data_0213c140[((Obj *) p)->unk_88]);
    piv = data_0215ec84;
    v   = piv != 0 ? *piv : 0;
    func_0207c9f4(v, 69, data_0213c128[((Obj *) p)->unk_88]);
    piv = data_0215ec84;
    v   = piv != 0 ? *piv : 0;
    func_0207c9f4(v, 70, data_0213c128[((Obj *) p)->unk_88]);
    piv = data_0215ec84;
    v   = piv != 0 ? *piv : 0;
    func_0207c9f4(v, 71, data_0213c128[((Obj *) p)->unk_88]);
    func_0201e660(p);
    func_020a2c48(81);
}
