/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215ef8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
} Obj;

extern u32 data_0214a674;
extern u32 data_02156a44;
extern u32 data_02136034;
extern u32 data_0213601c;
extern u32 data_02136004;
extern u32 data_02137930;

void func_02030544(u8 *p);
void func_0202ee68(u8 *p);
void func_02036f68(u8 *p, s32 a);
void func_020bf9a4(s32 a, s32 b, u32 c);
void func_0202cec4(u8 *p);
void func_0200ecb4(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0215abd4(u8 *param_1) {
    s32 iVar2;
    s32 a0;
    u16 t16;

    iVar2                      = *(s32 *) data_0214a674 * 0x10dcd + 1;
    *(s32 *) data_0214a674     = iVar2;
    t16                        = (u16) ((u32) (iVar2 * 0x10000) >> 31);
    ((Obj *) param_1)->unk_152 = t16 + 0x1f5;
    SwapByte(4, param_1 + 0xb0);
    func_02030544(param_1);
    func_0202ee68(param_1);
    func_02036f68(param_1, ((Unk1 *) &data_02137930)->unk_34);
    a0 = data_02156a44 ? *(s32 *) data_02156a44 : 0;
    func_020bf9a4(a0, 0x3f, ((u32 *) &data_02136034)[((Obj *) param_1)->unk_88]);
    a0 = data_02156a44 ? *(s32 *) data_02156a44 : 0;
    func_020bf9a4(a0, 0x40, ((u32 *) &data_02136034)[((Obj *) param_1)->unk_88]);
    a0 = data_02156a44 ? *(s32 *) data_02156a44 : 0;
    func_020bf9a4(a0, 0x41, ((u32 *) &data_02136034)[((Obj *) param_1)->unk_88]);
    a0 = data_02156a44 ? *(s32 *) data_02156a44 : 0;
    func_020bf9a4(a0, 0x42, ((u32 *) &data_0213601c)[((Obj *) param_1)->unk_88]);
    a0 = data_02156a44 ? *(s32 *) data_02156a44 : 0;
    func_020bf9a4(a0, 0x43, ((u32 *) &data_0213601c)[((Obj *) param_1)->unk_88]);
    a0 = data_02156a44 ? *(s32 *) data_02156a44 : 0;
    func_020bf9a4(a0, 0x44, ((u32 *) &data_0213601c)[((Obj *) param_1)->unk_88]);
    a0 = data_02156a44 ? *(s32 *) data_02156a44 : 0;
    func_020bf9a4(a0, 0x45, ((u32 *) &data_02136004)[((Obj *) param_1)->unk_88]);
    a0 = data_02156a44 ? *(s32 *) data_02156a44 : 0;
    func_020bf9a4(a0, 0x46, ((u32 *) &data_02136004)[((Obj *) param_1)->unk_88]);
    a0 = data_02156a44 ? *(s32 *) data_02156a44 : 0;
    func_020bf9a4(a0, 0x47, ((u32 *) &data_02136004)[((Obj *) param_1)->unk_88]);
    func_0202cec4(param_1);
    func_0200ecb4(0x51);
}
