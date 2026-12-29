/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160354 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 *data_0214b484;
extern u8 data_021386c4[];
extern u32 *data_02154c9c;
extern u32 data_02136dc8[];
extern u32 data_02136db0[];
extern u32 data_02136d98[];

void func_02026bcc(u8 *p);
void func_020254f0(u8 *p);
void func_0202d5f0(u8 *p, u32 a);
void func_02084980(u32 a, u32 b, u32 c);
void func_0202354c(u8 *p);
void func_020f07bc(u32 a);

void func_ov002_0215bf9c(u8 *param_1) {
    u32 t;
    u32 iVar2;
    u8 v;
    u8 *ap;

    ((Obj *) param_1)->unk_152 = 109;
    t                          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484             = t;
    ((Obj *) param_1)->unk_154 = (u16) ((u16) ((u32) (t << 16) >> 31) + 85);
    v                          = 4;
    ap                         = (u8 *) (param_1 + 0xb0);
    *(u8 *) ap                 = (u8) v;
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) data_021386c4)->unk_30);
    iVar2 = (data_02154c9c != 0) ? *data_02154c9c : 0;
    func_02084980(iVar2, 0x3f, data_02136dc8[(s8) param_1[0x88]]);
    iVar2 = (data_02154c9c != 0) ? *data_02154c9c : 0;
    func_02084980(iVar2, 0x40, data_02136dc8[(s8) param_1[0x88]]);
    iVar2 = (data_02154c9c != 0) ? *data_02154c9c : 0;
    func_02084980(iVar2, 0x41, data_02136dc8[(s8) param_1[0x88]]);
    iVar2 = (data_02154c9c != 0) ? *data_02154c9c : 0;
    func_02084980(iVar2, 0x42, data_02136db0[(s8) param_1[0x88]]);
    iVar2 = (data_02154c9c != 0) ? *data_02154c9c : 0;
    func_02084980(iVar2, 0x43, data_02136db0[(s8) param_1[0x88]]);
    iVar2 = (data_02154c9c != 0) ? *data_02154c9c : 0;
    func_02084980(iVar2, 0x44, data_02136db0[(s8) param_1[0x88]]);
    iVar2 = (data_02154c9c != 0) ? *data_02154c9c : 0;
    func_02084980(iVar2, 0x45, data_02136d98[(s8) param_1[0x88]]);
    iVar2 = (data_02154c9c != 0) ? *data_02154c9c : 0;
    func_02084980(iVar2, 0x46, data_02136d98[(s8) param_1[0x88]]);
    iVar2 = (data_02154c9c != 0) ? *data_02154c9c : 0;
    func_02084980(iVar2, 0x47, data_02136d98[(s8) param_1[0x88]]);
    func_0202354c(param_1);
    func_020f07bc(0x51);
}
