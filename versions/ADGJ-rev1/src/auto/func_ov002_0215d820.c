/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02161bd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
} Obj;

extern u32 *data_0214b484;
extern u32 *data_02154c9c;
extern u32 data_02136dc8[];
extern u32 data_02136db0[];
extern u32 data_02136d98[];
extern u32 data_021386c4;

extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 a);
extern void func_02084980(u32 a, u32 b, u32 c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0215d820(u8 *p) {
    u32 *q;
    u32 x;
    u32 *piv;
    u32 v;

    q                    = data_0214b484;
    x                    = *q * 0x10dcd + 1;
    *q                   = x;
    ((Obj *) p)->unk_152 = (u16) (0x1ed + (u16) ((x << 16) >> 31));
    SwapByte(4, (u8 *) (p + 0xb0));
    func_02026bcc(p);
    func_020254f0(p);
    func_0202d5f0(p, data_021386c4);
    piv = data_02154c9c;
    v   = piv != 0 ? *piv : 0;
    func_02084980(v, 63, data_02136dc8[((Obj *) p)->unk_88]);
    piv = data_02154c9c;
    v   = piv != 0 ? *piv : 0;
    func_02084980(v, 64, data_02136dc8[((Obj *) p)->unk_88]);
    piv = data_02154c9c;
    v   = piv != 0 ? *piv : 0;
    func_02084980(v, 65, data_02136dc8[((Obj *) p)->unk_88]);
    piv = data_02154c9c;
    v   = piv != 0 ? *piv : 0;
    func_02084980(v, 66, data_02136db0[((Obj *) p)->unk_88]);
    piv = data_02154c9c;
    v   = piv != 0 ? *piv : 0;
    func_02084980(v, 67, data_02136db0[((Obj *) p)->unk_88]);
    piv = data_02154c9c;
    v   = piv != 0 ? *piv : 0;
    func_02084980(v, 68, data_02136db0[((Obj *) p)->unk_88]);
    piv = data_02154c9c;
    v   = piv != 0 ? *piv : 0;
    func_02084980(v, 69, data_02136d98[((Obj *) p)->unk_88]);
    piv = data_02154c9c;
    v   = piv != 0 ? *piv : 0;
    func_02084980(v, 70, data_02136d98[((Obj *) p)->unk_88]);
    piv = data_02154c9c;
    v   = piv != 0 ? *piv : 0;
    func_02084980(v, 71, data_02136d98[((Obj *) p)->unk_88]);
    func_0202354c(p);
    func_020f07bc(81);
}
