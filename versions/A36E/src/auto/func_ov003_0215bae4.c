/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215fb04 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern u32 *data_0214b904;
extern u32 data_021383f0;
extern u32 *data_0215492c;
extern u32 data_02136b00[];

extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_0202d61c(u8 *p, u32 a);
extern void func_02080ad8(u32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0209edb4(u32 a);

void func_ov003_0215bae4(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 41;
    v                    = *data_0214b904 * 0x10dcd + 1;
    *data_0214b904       = v;
    ((Obj *) p)->unk_154 = 77 + (u16) (((u32) v << 16) >> 31);
    SwapByte(4, (u8 *) (p + 151));
    func_02026c14(p);
    func_02025a74(p);
    func_0202d61c(p, ((Unk1 *) &data_021383f0)->unk_0c);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x73, data_02136b00[(s8) p[136]]);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x72, data_02136b00[(s8) p[136]]);
    func_02080ad8(data_0215492c != 0 ? *data_0215492c : 0, 0x74, data_02136b00[(s8) p[136]]);
    func_02023580(p);
    func_0209edb4(0x51);
}
