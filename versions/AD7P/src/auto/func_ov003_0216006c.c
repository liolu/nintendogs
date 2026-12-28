/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216014c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 data_0214fc88;
extern u32 data_0215bd64;
extern u32 data_0213a720;
extern u32 data_0213a708;
extern u32 data_0213a6f0;
extern u32 data_0213c010;

void func_02026c94(u8 *p);
void func_020255b8(u8 *p);
void func_0202da70(u8 *p, s32 a);
void func_0208192c(s32 a, s32 b, u32 c);
void func_02023600(u8 *p);
void func_020a1dd4(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216006c(u8 *param_1) {
    s32 iVar2;
    s32 a0;
    u16 t16;

    iVar2                      = *(s32 *) data_0214fc88 * 0x10dcd + 1;
    *(s32 *) data_0214fc88     = iVar2;
    t16                        = (u16) ((u32) (iVar2 * 0x10000) >> 31);
    ((Obj *) param_1)->unk_152 = t16 + 0x1f6;
    SwapByte(4, param_1 + 151);
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) &data_0213c010)->unk_34);
    a0 = data_0215bd64 ? *(s32 *) data_0215bd64 : 0;
    func_0208192c(a0, 0x3f, ((u32 *) &data_0213a720)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bd64 ? *(s32 *) data_0215bd64 : 0;
    func_0208192c(a0, 0x40, ((u32 *) &data_0213a720)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bd64 ? *(s32 *) data_0215bd64 : 0;
    func_0208192c(a0, 0x41, ((u32 *) &data_0213a720)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bd64 ? *(s32 *) data_0215bd64 : 0;
    func_0208192c(a0, 0x42, ((u32 *) &data_0213a708)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bd64 ? *(s32 *) data_0215bd64 : 0;
    func_0208192c(a0, 0x43, ((u32 *) &data_0213a708)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bd64 ? *(s32 *) data_0215bd64 : 0;
    func_0208192c(a0, 0x44, ((u32 *) &data_0213a708)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bd64 ? *(s32 *) data_0215bd64 : 0;
    func_0208192c(a0, 0x45, ((u32 *) &data_0213a6f0)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bd64 ? *(s32 *) data_0215bd64 : 0;
    func_0208192c(a0, 0x46, ((u32 *) &data_0213a6f0)[((Obj *) param_1)->unk_88]);
    a0 = data_0215bd64 ? *(s32 *) data_0215bd64 : 0;
    func_0208192c(a0, 0x47, ((u32 *) &data_0213a6f0)[((Obj *) param_1)->unk_88]);
    func_02023600(param_1);
    func_020a1dd4(0x51);
}
