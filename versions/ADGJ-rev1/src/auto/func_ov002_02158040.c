/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215c418 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern u32 *data_0214b484;
extern u32 *data_02154c9c;
extern u32 data_02136dc8[];

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d5f0(u8 *p, u32 a);
extern void func_02084980(u32 a, u32 b, u32 c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(u32 a);

void func_ov002_02158040(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 79;
    v                    = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484       = v;
    ((Obj *) p)->unk_154 = 73 + (u16) (((u32) v << 16) >> 31);
    SwapByte(2, (u8 *) (p + 0xb0));
    func_0202649c(p);
    func_0202554c(p);
    func_0202d5f0(p, 4);
    func_02084980(data_02154c9c != 0 ? *data_02154c9c : 0, 0x73, data_02136dc8[(s8) p[136]]);
    func_02084980(data_02154c9c != 0 ? *data_02154c9c : 0, 0x72, data_02136dc8[(s8) p[136]]);
    func_02084980(data_02154c9c != 0 ? *data_02154c9c : 0, 0x74, data_02136dc8[(s8) p[136]]);
    func_0202354c(p);
    func_020f07bc(0x51);
}
