/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021619cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;

extern void func_02026c94(int a);
extern void func_02025af4(int a);
extern void func_0202da70(int a, int b);
extern void func_0208192c(int a, int b, int c);
extern void func_02023600(int a);
extern void func_020a1dd4(int a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021618ec(int param_1) {
    u32 iVar2;
    u8 *q;

    iVar2               = *data_0214fc88 * 0x10dcd + 1;
    *data_0214fc88      = iVar2;
    q                   = (u8 *) param_1 + 0x100;
    ((Obj *) q)->unk_52 = 0x1f0 + (u16) (((u32) iVar2 << 16) >> 31);
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02026c94(param_1);
    func_02025af4(param_1);
    func_0202da70(param_1, ((Unk1 *) data_0213c010)->unk_04);
    func_0208192c(data_0215bd64 != 0 ? *data_0215bd64 : 0, 0x3f, data_0213a720[((Unk2 *) param_1)->unk_88]);
    func_0208192c(data_0215bd64 != 0 ? *data_0215bd64 : 0, 0x40, data_0213a720[((Unk2 *) param_1)->unk_88]);
    func_0208192c(data_0215bd64 != 0 ? *data_0215bd64 : 0, 0x41, data_0213a720[((Unk2 *) param_1)->unk_88]);
    func_0208192c(data_0215bd64 != 0 ? *data_0215bd64 : 0, 0x42, data_0213a708[((Unk2 *) param_1)->unk_88]);
    func_0208192c(data_0215bd64 != 0 ? *data_0215bd64 : 0, 0x43, data_0213a708[((Unk2 *) param_1)->unk_88]);
    func_0208192c(data_0215bd64 != 0 ? *data_0215bd64 : 0, 0x44, data_0213a708[((Unk2 *) param_1)->unk_88]);
    func_0208192c(data_0215bd64 != 0 ? *data_0215bd64 : 0, 0x45, data_0213a6f0[((Unk2 *) param_1)->unk_88]);
    func_0208192c(data_0215bd64 != 0 ? *data_0215bd64 : 0, 0x46, data_0213a6f0[((Unk2 *) param_1)->unk_88]);
    func_0208192c(data_0215bd64 != 0 ? *data_0215bd64 : 0, 0x47, data_0213a6f0[((Unk2 *) param_1)->unk_88]);
    func_02023600(param_1);
    func_020a1dd4(0x51);
}
