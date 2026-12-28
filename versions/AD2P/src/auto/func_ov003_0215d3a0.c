/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f300 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 *data_0214f384;
extern u32 *data_0215bc94;
extern u32 data_02139e80[];
extern u32 data_02139e68[];
extern u32 data_02139e50[];

void func_020264f4(u8 *p);
void func_020255a4(u8 *p);
void func_0202da00(u8 *p, u32 a);
void func_0208170c(u32 a, u32 b, u32 c);
void func_02023590(u8 *p);
void func_020a1b40(u32 a);

void func_ov003_0215d3a0(u8 *param_1) {
    u32 t;
    u32 iVar2;
    u8 v;
    u8 *ap;

    ((Obj *) param_1)->unk_152 = 27;
    t                          = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384             = t;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (t << 16) >> 31) + 73);
    v                          = 2;
    ap                         = (u8 *) (param_1 + 151);
    *(u8 *) ap                 = (u8) v;
    func_020264f4(param_1);
    func_020255a4(param_1);
    func_0202da00(param_1, 2);
    iVar2 = (data_0215bc94 != 0) ? *data_0215bc94 : 0;
    func_0208170c(iVar2, 0x3f, data_02139e80[(s8) param_1[0x88]]);
    iVar2 = (data_0215bc94 != 0) ? *data_0215bc94 : 0;
    func_0208170c(iVar2, 0x40, data_02139e80[(s8) param_1[0x88]]);
    iVar2 = (data_0215bc94 != 0) ? *data_0215bc94 : 0;
    func_0208170c(iVar2, 0x41, data_02139e80[(s8) param_1[0x88]]);
    iVar2 = (data_0215bc94 != 0) ? *data_0215bc94 : 0;
    func_0208170c(iVar2, 0x42, data_02139e68[(s8) param_1[0x88]]);
    iVar2 = (data_0215bc94 != 0) ? *data_0215bc94 : 0;
    func_0208170c(iVar2, 0x43, data_02139e68[(s8) param_1[0x88]]);
    iVar2 = (data_0215bc94 != 0) ? *data_0215bc94 : 0;
    func_0208170c(iVar2, 0x44, data_02139e68[(s8) param_1[0x88]]);
    iVar2 = (data_0215bc94 != 0) ? *data_0215bc94 : 0;
    func_0208170c(iVar2, 0x45, data_02139e50[(s8) param_1[0x88]]);
    iVar2 = (data_0215bc94 != 0) ? *data_0215bc94 : 0;
    func_0208170c(iVar2, 0x46, data_02139e50[(s8) param_1[0x88]]);
    iVar2 = (data_0215bc94 != 0) ? *data_0215bc94 : 0;
    func_0208170c(iVar2, 0x47, data_02139e50[(s8) param_1[0x88]]);
    func_02023590(param_1);
    func_020a1b40(0x51);
}
