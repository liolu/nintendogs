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

extern u32 *data_0214fb88;
extern u32 data_0213bf10;
extern u32 *data_0215ba70;
extern u32 data_0213a620[];

extern void func_02026c94(u8 *p);
extern void func_02025af4(u8 *p);
extern void func_0202da70(u8 *p, u32 a);
extern void func_0208192c(u32 a, u32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_021189f0(u32 a);

void func_ov003_0215f964(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 41;
    v                    = *data_0214fb88 * 0x10dcd + 1;
    *data_0214fb88       = v;
    ((Obj *) p)->unk_154 = 77 + (u16) (((u32) v << 16) >> 31);
    SwapByte(4, (u8 *) (p + 151));
    func_02026c94(p);
    func_02025af4(p);
    func_0202da70(p, ((Unk1 *) &data_0213bf10)->unk_0c);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x73, data_0213a620[(s8) p[136]]);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x72, data_0213a620[(s8) p[136]]);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x74, data_0213a620[(s8) p[136]]);
    func_02023600(p);
    func_021189f0(0x51);
}
