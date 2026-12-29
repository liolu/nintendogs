/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215d948 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    s16 unk_152;
} Obj;

extern u32 *data_0214b484;
extern u32 *data_02154c9c;
extern u32 data_02136dc8[];
extern u32 data_02136db0[];
extern u32 data_02136d98[];
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d5f0(u8 *p, s32 a);
extern void func_02084980(s32 a, s32 b, u32 c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02159580(u8 *param_1) {
    u32 iVar3;
    s16 sVar1;

    iVar3                      = *(s32 *) data_0214b484 * 0x10dcd + 1;
    *(s32 *) data_0214b484     = iVar3;
    sVar1                      = (s16) 0x1ed;
    ((Obj *) param_1)->unk_152 = sVar1 + (u16) (0x10000 * iVar3 >> 0x1f);
    SwapByte(2, param_1 + 0xb0);
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d5f0(param_1, 0);
    func_02084980(((data_02154c9c) != 0 ? *(u32 *) data_02154c9c : 0), 0x3f, data_02136dc8[(s8) param_1[0x88]]);
    func_02084980(((data_02154c9c) != 0 ? *(u32 *) data_02154c9c : 0), 0x40, data_02136dc8[(s8) param_1[0x88]]);
    func_02084980(((data_02154c9c) != 0 ? *(u32 *) data_02154c9c : 0), 0x41, data_02136dc8[(s8) param_1[0x88]]);
    func_02084980(((data_02154c9c) != 0 ? *(u32 *) data_02154c9c : 0), 0x42, data_02136db0[(s8) param_1[0x88]]);
    func_02084980(((data_02154c9c) != 0 ? *(u32 *) data_02154c9c : 0), 0x43, data_02136db0[(s8) param_1[0x88]]);
    func_02084980(((data_02154c9c) != 0 ? *(u32 *) data_02154c9c : 0), 0x44, data_02136db0[(s8) param_1[0x88]]);
    func_02084980(((data_02154c9c) != 0 ? *(u32 *) data_02154c9c : 0), 0x45, data_02136d98[(s8) param_1[0x88]]);
    func_02084980(((data_02154c9c) != 0 ? *(u32 *) data_02154c9c : 0), 0x46, data_02136d98[(s8) param_1[0x88]]);
    func_02084980(((data_02154c9c) != 0 ? *(u32 *) data_02154c9c : 0), 0x47, data_02136d98[(s8) param_1[0x88]]);
    func_0202354c(param_1);
    func_020f07bc(0x51);
}
