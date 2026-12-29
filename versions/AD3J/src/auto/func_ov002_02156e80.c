/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215b258 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern u32 *data_0214a674;
extern u32 *data_02156a44;
extern u32 data_02136034[];

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, u32 a);
extern void func_020bf9a4(u32 a, u32 b, u32 c);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(u32 a);

void func_ov002_02156e80(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 79;
    v                    = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674       = v;
    ((Obj *) p)->unk_154 = 73 + (u16) (((u32) v << 16) >> 31);
    SwapByte(2, (u8 *) (p + 0xb0));
    func_0202fe14(p);
    func_0202eec4(p);
    func_02036f68(p, 4);
    func_020bf9a4(data_02156a44 != 0 ? *data_02156a44 : 0, 0x73, data_02136034[(s8) p[136]]);
    func_020bf9a4(data_02156a44 != 0 ? *data_02156a44 : 0, 0x72, data_02136034[(s8) p[136]]);
    func_020bf9a4(data_02156a44 != 0 ? *data_02156a44 : 0, 0x74, data_02136034[(s8) p[136]]);
    func_0202cec4(p);
    func_0200ecb4(0x51);
}
