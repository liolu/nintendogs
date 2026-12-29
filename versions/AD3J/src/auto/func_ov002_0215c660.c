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

extern u32 *data_0214a674;
extern u32 *data_02156a44;
extern u32 data_02136034[];
extern u32 data_0213601c[];
extern u32 data_02136004[];
extern u32 data_02137930;

extern void func_02030544(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_02036f68(u8 *p, u32 a);
extern void func_020bf9a4(u32 a, u32 b, u32 c);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0215c660(u8 *p) {
    u32 *q;
    u32 x;
    u32 *piv;
    u32 v;

    q                    = data_0214a674;
    x                    = *q * 0x10dcd + 1;
    *q                   = x;
    ((Obj *) p)->unk_152 = (u16) (0x1ed + (u16) ((x << 16) >> 31));
    SwapByte(4, (u8 *) (p + 0xb0));
    func_02030544(p);
    func_0202ee68(p);
    func_02036f68(p, data_02137930);
    piv = data_02156a44;
    v   = piv != 0 ? *piv : 0;
    func_020bf9a4(v, 63, data_02136034[((Obj *) p)->unk_88]);
    piv = data_02156a44;
    v   = piv != 0 ? *piv : 0;
    func_020bf9a4(v, 64, data_02136034[((Obj *) p)->unk_88]);
    piv = data_02156a44;
    v   = piv != 0 ? *piv : 0;
    func_020bf9a4(v, 65, data_02136034[((Obj *) p)->unk_88]);
    piv = data_02156a44;
    v   = piv != 0 ? *piv : 0;
    func_020bf9a4(v, 66, data_0213601c[((Obj *) p)->unk_88]);
    piv = data_02156a44;
    v   = piv != 0 ? *piv : 0;
    func_020bf9a4(v, 67, data_0213601c[((Obj *) p)->unk_88]);
    piv = data_02156a44;
    v   = piv != 0 ? *piv : 0;
    func_020bf9a4(v, 68, data_0213601c[((Obj *) p)->unk_88]);
    piv = data_02156a44;
    v   = piv != 0 ? *piv : 0;
    func_020bf9a4(v, 69, data_02136004[((Obj *) p)->unk_88]);
    piv = data_02156a44;
    v   = piv != 0 ? *piv : 0;
    func_020bf9a4(v, 70, data_02136004[((Obj *) p)->unk_88]);
    piv = data_02156a44;
    v   = piv != 0 ? *piv : 0;
    func_020bf9a4(v, 71, data_02136004[((Obj *) p)->unk_88]);
    func_0202cec4(p);
    func_0200ecb4(81);
}
