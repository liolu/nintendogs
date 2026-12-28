/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163990 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 *data_0214fb88;
extern u32 *data_0215ba70;
extern u32 data_0213a620[];
extern u32 data_0213a608[];
extern u32 data_0213a5f0[];
extern u32 data_0213bf10;

extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, u32 a);
extern void func_0208192c(u32 a, u32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_021189f0(u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02161a30(u8 *p) {
    u32 *q;
    u32 x;
    u32 *piv;
    u32 v;

    q                    = data_0214fb88;
    x                    = *q * 0x10dcd + 1;
    *q                   = x;
    ((Obj *) p)->unk_152 = (u16) (494 + (u16) ((x << 16) >> 31));
    SwapByte(4, (u8 *) (p + 151));
    func_02026c94(p);
    func_020255b8(p);
    func_0202da70(p, data_0213bf10);
    piv = data_0215ba70;
    v   = piv != 0 ? *piv : 0;
    func_0208192c(v, 63, data_0213a620[((Obj *) p)->unk_88]);
    piv = data_0215ba70;
    v   = piv != 0 ? *piv : 0;
    func_0208192c(v, 64, data_0213a620[((Obj *) p)->unk_88]);
    piv = data_0215ba70;
    v   = piv != 0 ? *piv : 0;
    func_0208192c(v, 65, data_0213a620[((Obj *) p)->unk_88]);
    piv = data_0215ba70;
    v   = piv != 0 ? *piv : 0;
    func_0208192c(v, 66, data_0213a608[((Obj *) p)->unk_88]);
    piv = data_0215ba70;
    v   = piv != 0 ? *piv : 0;
    func_0208192c(v, 67, data_0213a608[((Obj *) p)->unk_88]);
    piv = data_0215ba70;
    v   = piv != 0 ? *piv : 0;
    func_0208192c(v, 68, data_0213a608[((Obj *) p)->unk_88]);
    piv = data_0215ba70;
    v   = piv != 0 ? *piv : 0;
    func_0208192c(v, 69, data_0213a5f0[((Obj *) p)->unk_88]);
    piv = data_0215ba70;
    v   = piv != 0 ? *piv : 0;
    func_0208192c(v, 70, data_0213a5f0[((Obj *) p)->unk_88]);
    piv = data_0215ba70;
    v   = piv != 0 ? *piv : 0;
    func_0208192c(v, 71, data_0213a5f0[((Obj *) p)->unk_88]);
    func_02023600(p);
    func_021189f0(81);
}
