/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f194 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc];
    u32 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 *data_0214a674;
extern u8 data_02137930[];
extern u32 *data_02156a44;
extern u32 data_02136034[];
extern u32 data_0213601c[];
extern u32 data_02136004[];

void func_02030544(u8 *p);
void func_0202f3a4(u8 *p);
void func_02036f68(u8 *p, u32 a);
void func_020bf9a4(u32 a, u32 b, u32 c);
void func_0202cec4(u8 *p);
void func_0200ecb4(u32 a);

void func_ov002_0215c040(u8 *param_1) {
    u32 t;
    u32 iVar2;
    u8 v;
    u8 *ap;

    ((Obj *) param_1)->unk_152 = 41;
    t                          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674             = t;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (t << 16) >> 31) + 0x4d);
    v                          = 4;
    ap                         = (u8 *) (param_1 + 0xb0);
    *(u8 *) ap                 = (u8) v;
    func_02030544(param_1);
    func_0202f3a4(param_1);
    func_02036f68(param_1, ((Unk1 *) data_02137930)->unk_30);
    iVar2 = (data_02156a44 != 0) ? *data_02156a44 : 0;
    func_020bf9a4(iVar2, 0x3f, data_02136034[(s8) param_1[0x88]]);
    iVar2 = (data_02156a44 != 0) ? *data_02156a44 : 0;
    func_020bf9a4(iVar2, 0x40, data_02136034[(s8) param_1[0x88]]);
    iVar2 = (data_02156a44 != 0) ? *data_02156a44 : 0;
    func_020bf9a4(iVar2, 0x41, data_02136034[(s8) param_1[0x88]]);
    iVar2 = (data_02156a44 != 0) ? *data_02156a44 : 0;
    func_020bf9a4(iVar2, 0x42, data_0213601c[(s8) param_1[0x88]]);
    iVar2 = (data_02156a44 != 0) ? *data_02156a44 : 0;
    func_020bf9a4(iVar2, 0x43, data_0213601c[(s8) param_1[0x88]]);
    iVar2 = (data_02156a44 != 0) ? *data_02156a44 : 0;
    func_020bf9a4(iVar2, 0x44, data_0213601c[(s8) param_1[0x88]]);
    iVar2 = (data_02156a44 != 0) ? *data_02156a44 : 0;
    func_020bf9a4(iVar2, 0x45, data_02136004[(s8) param_1[0x88]]);
    iVar2 = (data_02156a44 != 0) ? *data_02156a44 : 0;
    func_020bf9a4(iVar2, 0x46, data_02136004[(s8) param_1[0x88]]);
    iVar2 = (data_02156a44 != 0) ? *data_02156a44 : 0;
    func_020bf9a4(iVar2, 0x47, data_02136004[(s8) param_1[0x88]]);
    func_0202cec4(param_1);
    func_0200ecb4(0x51);
}
