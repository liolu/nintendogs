/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215d744 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_0214b484;
extern u32 data_02154c9c;
extern u32 data_02136dc8;
extern u32 data_02136db0;
extern u32 data_02136d98;

void func_0202649c(u8 *p);
void func_0202554c(u8 *p);
void func_0202d5f0(u8 *p, s32 a);
void func_02084980(s32 a, s32 b, u32 c);
void func_0202354c(u8 *p);
void func_020f07bc(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0215937c(u8 *param_1) {
    s32 iVar2;
    s32 a0;
    u16 t16;

    ((Obj *) param_1)->unk_152 = 25;
    iVar2                      = *(s32 *) data_0214b484 * 0x10dcd + 1;
    *(s32 *) data_0214b484     = iVar2;
    t16                        = (u16) ((u32) (iVar2 * 0x10000) >> 31);
    ((Obj *) param_1)->unk_154 = t16 + 73;
    SwapByte(2, param_1 + 0xb0);
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d5f0(param_1, 1);
    a0 = data_02154c9c ? *(s32 *) data_02154c9c : 0;
    func_02084980(a0, 0x3f, ((u32 *) &data_02136dc8)[((Obj *) param_1)->unk_88]);
    a0 = data_02154c9c ? *(s32 *) data_02154c9c : 0;
    func_02084980(a0, 0x40, ((u32 *) &data_02136dc8)[((Obj *) param_1)->unk_88]);
    a0 = data_02154c9c ? *(s32 *) data_02154c9c : 0;
    func_02084980(a0, 0x41, ((u32 *) &data_02136dc8)[((Obj *) param_1)->unk_88]);
    a0 = data_02154c9c ? *(s32 *) data_02154c9c : 0;
    func_02084980(a0, 0x42, ((u32 *) &data_02136db0)[((Obj *) param_1)->unk_88]);
    a0 = data_02154c9c ? *(s32 *) data_02154c9c : 0;
    func_02084980(a0, 0x43, ((u32 *) &data_02136db0)[((Obj *) param_1)->unk_88]);
    a0 = data_02154c9c ? *(s32 *) data_02154c9c : 0;
    func_02084980(a0, 0x44, ((u32 *) &data_02136db0)[((Obj *) param_1)->unk_88]);
    a0 = data_02154c9c ? *(s32 *) data_02154c9c : 0;
    func_02084980(a0, 0x45, ((u32 *) &data_02136d98)[((Obj *) param_1)->unk_88]);
    a0 = data_02154c9c ? *(s32 *) data_02154c9c : 0;
    func_02084980(a0, 0x46, ((u32 *) &data_02136d98)[((Obj *) param_1)->unk_88]);
    a0 = data_02154c9c ? *(s32 *) data_02154c9c : 0;
    func_02084980(a0, 0x47, ((u32 *) &data_02136d98)[((Obj *) param_1)->unk_88]);
    func_0202354c(param_1);
    func_020f07bc(0x51);
}
