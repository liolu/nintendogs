/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02161278 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern u32 *data_02151e84;
extern u32 *data_0215ec84;
extern u32 data_0213c158[];

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028ad0(u8 *p, u32 a);
extern void func_0207c9f4(u32 a, u32 b, u32 c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(u32 a);

void func_ov003_0215f318(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 79;
    v                    = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84       = v;
    ((Obj *) p)->unk_154 = 73 + (u16) (((u32) v << 16) >> 31);
    SwapByte(2, (u8 *) (p + 151));
    func_020215c4(p);
    func_02020674(p);
    func_02028ad0(p, 4);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x73, data_0213c158[(s8) p[136]]);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x72, data_0213c158[(s8) p[136]]);
    func_0207c9f4(data_0215ec84 != 0 ? *data_0215ec84 : 0, 0x74, data_0213c158[(s8) p[136]]);
    func_0201e660(p);
    func_020a2c48(0x51);
}
