/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215fb24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 *data_0214daa4;
extern u32 data_02139df0;
extern u32 *data_02159ef4;
extern u32 data_02138500[];

extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_0202d6e0(u8 *p, u32 a);
extern void func_02081208(u32 a, u32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(u32 a);

void func_ov003_0215dbc4(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 41;
    v                    = *data_0214daa4 * 0x10dcd + 1;
    *data_0214daa4       = v;
    ((Obj *) p)->unk_154 = 77 + (u16) (((u32) v << 16) >> 31);
    SwapByte(4, (u8 *) (p + 151));
    func_02026c14(p);
    func_02025a74(p);
    func_0202d6e0(p, ((Unk1 *) &data_02139df0)->unk_0c);
    func_02081208(data_02159ef4 != 0 ? *data_02159ef4 : 0, 0x73, data_02138500[(s8) p[136]]);
    func_02081208(data_02159ef4 != 0 ? *data_02159ef4 : 0, 0x72, data_02138500[(s8) p[136]]);
    func_02081208(data_02159ef4 != 0 ? *data_02159ef4 : 0, 0x74, data_02138500[(s8) p[136]]);
    func_02023580(p);
    func_0208ff8c(0x51);
}
