/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02163168 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 *data_0214fb88;
extern u8 data_0213bf10[];
extern u32 *data_0215ba70;
extern u32 data_0213a620[];
extern u32 data_0213a608[];
extern u32 data_0213a5f0[];

void func_02026c94(u8 *p);
void func_020255b8(u8 *p);
void func_0202da70(u8 *p, u32 a);
void func_0208192c(u32 a, u32 b, u32 c);
void func_02023600(u8 *p);
void func_021189f0(u32 a);

void func_ov003_02161208(u8 *param_1) {
    u32 t;
    u32 iVar2;
    u8 v;
    u8 *ap;

    ((Obj *) param_1)->unk_152 = 76;
    t                          = *data_0214fb88 * 0x10dcd + 1;
    *data_0214fb88             = t;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (t << 16) >> 31) + 73);
    v                          = 4;
    ap                         = (u8 *) (param_1 + 151);
    *(u8 *) ap                 = (u8) v;
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) data_0213bf10)->unk_10);
    iVar2 = (data_0215ba70 != 0) ? *data_0215ba70 : 0;
    func_0208192c(iVar2, 0x3f, data_0213a620[(s8) param_1[0x88]]);
    iVar2 = (data_0215ba70 != 0) ? *data_0215ba70 : 0;
    func_0208192c(iVar2, 0x40, data_0213a620[(s8) param_1[0x88]]);
    iVar2 = (data_0215ba70 != 0) ? *data_0215ba70 : 0;
    func_0208192c(iVar2, 0x41, data_0213a620[(s8) param_1[0x88]]);
    iVar2 = (data_0215ba70 != 0) ? *data_0215ba70 : 0;
    func_0208192c(iVar2, 0x42, data_0213a608[(s8) param_1[0x88]]);
    iVar2 = (data_0215ba70 != 0) ? *data_0215ba70 : 0;
    func_0208192c(iVar2, 0x43, data_0213a608[(s8) param_1[0x88]]);
    iVar2 = (data_0215ba70 != 0) ? *data_0215ba70 : 0;
    func_0208192c(iVar2, 0x44, data_0213a608[(s8) param_1[0x88]]);
    iVar2 = (data_0215ba70 != 0) ? *data_0215ba70 : 0;
    func_0208192c(iVar2, 0x45, data_0213a5f0[(s8) param_1[0x88]]);
    iVar2 = (data_0215ba70 != 0) ? *data_0215ba70 : 0;
    func_0208192c(iVar2, 0x46, data_0213a5f0[(s8) param_1[0x88]]);
    iVar2 = (data_0215ba70 != 0) ? *data_0215ba70 : 0;
    func_0208192c(iVar2, 0x47, data_0213a5f0[(s8) param_1[0x88]]);
    func_02023600(param_1);
    func_021189f0(0x51);
}
