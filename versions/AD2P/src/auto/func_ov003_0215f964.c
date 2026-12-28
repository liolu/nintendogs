/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021618c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 *data_0214f384;
extern u32 data_0213b770;
extern u32 *data_0215bc94;
extern u32 data_02139e80[];

extern void func_02026c24(u8 *p);
extern void func_02025a84(u8 *p);
extern void func_0202da00(u8 *p, u32 a);
extern void func_0208170c(u32 a, u32 b, u32 c);
extern void func_02023590(u8 *p);
extern void func_020a1b40(u32 a);

void func_ov003_0215f964(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 41;
    v                    = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384       = v;
    ((Obj *) p)->unk_154 = 77 + (u16) (((u32) v << 16) >> 31);
    SwapByte(4, (u8 *) (p + 151));
    func_02026c24(p);
    func_02025a84(p);
    func_0202da00(p, ((Unk1 *) &data_0213b770)->unk_0c);
    func_0208170c(data_0215bc94 != 0 ? *data_0215bc94 : 0, 0x73, data_02139e80[(s8) p[136]]);
    func_0208170c(data_0215bc94 != 0 ? *data_0215bc94 : 0, 0x72, data_02139e80[(s8) p[136]]);
    func_0208170c(data_0215bc94 != 0 ? *data_0215bc94 : 0, 0x74, data_02139e80[(s8) p[136]]);
    func_02023590(p);
    func_020a1b40(0x51);
}
