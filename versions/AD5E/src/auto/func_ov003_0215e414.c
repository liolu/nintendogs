/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160354 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 *data_0214daa4;
extern u8 data_02139df0[];
extern u32 *data_02159ef4;
extern u32 data_02138500[];
extern u32 data_021384e8[];
extern u32 data_021384d0[];

void func_02026c14(u8 *p);
void func_02025538(u8 *p);
void func_0202d6e0(u8 *p, u32 a);
void func_02081208(u32 a, u32 b, u32 c);
void func_02023580(u8 *p);
void func_0208ff8c(u32 a);

void func_ov003_0215e414(u8 *param_1) {
    u32 t;
    u32 iVar2;
    u8 v;
    u8 *ap;

    ((Obj *) param_1)->unk_152 = 109;
    t                          = *data_0214daa4 * 0x10dcd + 1;
    *data_0214daa4             = t;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (t << 16) >> 31) + 85);
    v                          = 4;
    ap                         = (u8 *) (param_1 + 151);
    *(u8 *) ap                 = (u8) v;
    func_02026c14(param_1);
    func_02025538(param_1);
    func_0202d6e0(param_1, ((Unk1 *) data_02139df0)->unk_30);
    iVar2 = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
    func_02081208(iVar2, 0x3f, data_02138500[(s8) param_1[0x88]]);
    iVar2 = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
    func_02081208(iVar2, 0x40, data_02138500[(s8) param_1[0x88]]);
    iVar2 = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
    func_02081208(iVar2, 0x41, data_02138500[(s8) param_1[0x88]]);
    iVar2 = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
    func_02081208(iVar2, 0x42, data_021384e8[(s8) param_1[0x88]]);
    iVar2 = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
    func_02081208(iVar2, 0x43, data_021384e8[(s8) param_1[0x88]]);
    iVar2 = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
    func_02081208(iVar2, 0x44, data_021384e8[(s8) param_1[0x88]]);
    iVar2 = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
    func_02081208(iVar2, 0x45, data_021384d0[(s8) param_1[0x88]]);
    iVar2 = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
    func_02081208(iVar2, 0x46, data_021384d0[(s8) param_1[0x88]]);
    iVar2 = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
    func_02081208(iVar2, 0x47, data_021384d0[(s8) param_1[0x88]]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
