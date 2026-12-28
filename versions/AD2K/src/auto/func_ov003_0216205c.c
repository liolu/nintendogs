/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163fbc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 *data_02151e84;
extern u32 *data_0215ec84;
extern u32 data_0213c158[];
extern u8 data_0213da48[];

void func_02021cf4(u8 *p);
void func_02020618(u8 *p);
void func_02028ad0(u8 *p, u32 a);
void func_0207c9f4(u32 a, u32 b, u32 c);
void func_0201e660(u8 *p);
void func_020a2c48(u32 a);

void func_ov003_0216205c(u8 *param_1) {
    u32 t;
    u32 iVar2;
    u8 v;
    u8 *ap;

    ((Obj *) param_1)->unk_152 = 109;
    t                          = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84             = t;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (t << 16) >> 31) + 85);
    v                          = 4;
    ap                         = (u8 *) (param_1 + 151);
    *(u8 *) ap                 = (u8) v;
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) data_0213da48)->unk_30);
    iVar2 = (data_0215ec84 != 0) ? *data_0215ec84 : 0;
    func_0207c9f4(iVar2, 0x73, data_0213c158[(s8) param_1[0x88]]);
    iVar2 = (data_0215ec84 != 0) ? *data_0215ec84 : 0;
    func_0207c9f4(iVar2, 0x72, data_0213c158[(s8) param_1[0x88]]);
    iVar2 = (data_0215ec84 != 0) ? *data_0215ec84 : 0;
    func_0207c9f4(iVar2, 0x74, data_0213c158[(s8) param_1[0x88]]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
