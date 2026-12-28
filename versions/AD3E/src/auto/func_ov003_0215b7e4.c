/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215d744 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_0214da84;
extern u32 data_0215a070;
extern u32 data_021384e0;
extern u32 data_021384c8;
extern u32 data_021384b0;

void func_020264e4(u8 *p);
void func_02025594(u8 *p);
void func_0202d6e0(u8 *p, s32 a);
void func_02081208(s32 a, s32 b, u32 c);
void func_02023580(u8 *p);
void func_0208ff8c(s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215b7e4(u8 *param_1) {
    s32 iVar2;
    s32 a0;
    u16 t16;

    ((Obj *) param_1)->unk_152 = 25;
    iVar2                      = *(s32 *) data_0214da84 * 0x10dcd + 1;
    *(s32 *) data_0214da84     = iVar2;
    t16                        = (u16) ((u32) (iVar2 * 0x10000) >> 31);
    ((Obj *) param_1)->unk_154 = t16 + 73;
    SwapByte(2, param_1 + 151);
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d6e0(param_1, 1);
    a0 = data_0215a070 ? *(s32 *) data_0215a070 : 0;
    func_02081208(a0, 0x3f, ((u32 *) &data_021384e0)[((Obj *) param_1)->unk_88]);
    a0 = data_0215a070 ? *(s32 *) data_0215a070 : 0;
    func_02081208(a0, 0x40, ((u32 *) &data_021384e0)[((Obj *) param_1)->unk_88]);
    a0 = data_0215a070 ? *(s32 *) data_0215a070 : 0;
    func_02081208(a0, 0x41, ((u32 *) &data_021384e0)[((Obj *) param_1)->unk_88]);
    a0 = data_0215a070 ? *(s32 *) data_0215a070 : 0;
    func_02081208(a0, 0x42, ((u32 *) &data_021384c8)[((Obj *) param_1)->unk_88]);
    a0 = data_0215a070 ? *(s32 *) data_0215a070 : 0;
    func_02081208(a0, 0x43, ((u32 *) &data_021384c8)[((Obj *) param_1)->unk_88]);
    a0 = data_0215a070 ? *(s32 *) data_0215a070 : 0;
    func_02081208(a0, 0x44, ((u32 *) &data_021384c8)[((Obj *) param_1)->unk_88]);
    a0 = data_0215a070 ? *(s32 *) data_0215a070 : 0;
    func_02081208(a0, 0x45, ((u32 *) &data_021384b0)[((Obj *) param_1)->unk_88]);
    a0 = data_0215a070 ? *(s32 *) data_0215a070 : 0;
    func_02081208(a0, 0x46, ((u32 *) &data_021384b0)[((Obj *) param_1)->unk_88]);
    a0 = data_0215a070 ? *(s32 *) data_0215a070 : 0;
    func_02081208(a0, 0x47, ((u32 *) &data_021384b0)[((Obj *) param_1)->unk_88]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
