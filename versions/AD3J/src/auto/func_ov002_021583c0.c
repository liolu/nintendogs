/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215c788 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    s16 unk_152;
} Obj;

extern u32 *data_0214a674;
extern u32 *data_02156a44;
extern u32 data_02136034[];
extern u32 data_0213601c[];
extern u32 data_02136004[];
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, s32 a);
extern void func_020bf9a4(s32 a, s32 b, u32 c);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_021583c0(u8 *param_1) {
    u32 iVar3;
    s16 sVar1;

    iVar3                      = *(s32 *) data_0214a674 * 0x10dcd + 1;
    *(s32 *) data_0214a674     = iVar3;
    sVar1                      = (s16) 0x1ed;
    ((Obj *) param_1)->unk_152 = sVar1 + (u16) (0x10000 * iVar3 >> 0x1f);
    SwapByte(2, param_1 + 0xb0);
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 0);
    func_020bf9a4(((data_02156a44) != 0 ? *(u32 *) data_02156a44 : 0), 0x3f, data_02136034[(s8) param_1[0x88]]);
    func_020bf9a4(((data_02156a44) != 0 ? *(u32 *) data_02156a44 : 0), 0x40, data_02136034[(s8) param_1[0x88]]);
    func_020bf9a4(((data_02156a44) != 0 ? *(u32 *) data_02156a44 : 0), 0x41, data_02136034[(s8) param_1[0x88]]);
    func_020bf9a4(((data_02156a44) != 0 ? *(u32 *) data_02156a44 : 0), 0x42, data_0213601c[(s8) param_1[0x88]]);
    func_020bf9a4(((data_02156a44) != 0 ? *(u32 *) data_02156a44 : 0), 0x43, data_0213601c[(s8) param_1[0x88]]);
    func_020bf9a4(((data_02156a44) != 0 ? *(u32 *) data_02156a44 : 0), 0x44, data_0213601c[(s8) param_1[0x88]]);
    func_020bf9a4(((data_02156a44) != 0 ? *(u32 *) data_02156a44 : 0), 0x45, data_02136004[(s8) param_1[0x88]]);
    func_020bf9a4(((data_02156a44) != 0 ? *(u32 *) data_02156a44 : 0), 0x46, data_02136004[(s8) param_1[0x88]]);
    func_020bf9a4(((data_02156a44) != 0 ? *(u32 *) data_02156a44 : 0), 0x47, data_02136004[(s8) param_1[0x88]]);
    func_0202cec4(param_1);
    func_0200ecb4(0x51);
}
