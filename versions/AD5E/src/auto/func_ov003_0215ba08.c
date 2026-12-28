/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215d948 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern u32 *data_0214daa4;
extern u32 *data_02159ef4;
extern u32 data_02138500[];
extern u32 data_021384e8[];
extern u32 data_021384d0[];
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d6e0(u8 *p, s32 a);
extern void func_02081208(s32 a, s32 b, u32 c);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215ba08(u8 *param_1) {
    u32 iVar3;
    s16 sVar1;

    iVar3                      = *(s32 *) data_0214daa4 * 0x10dcd + 1;
    *(s32 *) data_0214daa4     = iVar3;
    sVar1                      = (s16) 0x1ee;
    ((Obj *) param_1)->unk_152 = sVar1 + (u16) (0x10000 * iVar3 >> 0x1f);
    SwapByte(2, param_1 + 0x97);
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d6e0(param_1, 0);
    func_02081208(((data_02159ef4) != 0 ? *(u32 *) data_02159ef4 : 0), 0x3f, data_02138500[(s8) param_1[0x88]]);
    func_02081208(((data_02159ef4) != 0 ? *(u32 *) data_02159ef4 : 0), 0x40, data_02138500[(s8) param_1[0x88]]);
    func_02081208(((data_02159ef4) != 0 ? *(u32 *) data_02159ef4 : 0), 0x41, data_02138500[(s8) param_1[0x88]]);
    func_02081208(((data_02159ef4) != 0 ? *(u32 *) data_02159ef4 : 0), 0x42, data_021384e8[(s8) param_1[0x88]]);
    func_02081208(((data_02159ef4) != 0 ? *(u32 *) data_02159ef4 : 0), 0x43, data_021384e8[(s8) param_1[0x88]]);
    func_02081208(((data_02159ef4) != 0 ? *(u32 *) data_02159ef4 : 0), 0x44, data_021384e8[(s8) param_1[0x88]]);
    func_02081208(((data_02159ef4) != 0 ? *(u32 *) data_02159ef4 : 0), 0x45, data_021384d0[(s8) param_1[0x88]]);
    func_02081208(((data_02159ef4) != 0 ? *(u32 *) data_02159ef4 : 0), 0x46, data_021384d0[(s8) param_1[0x88]]);
    func_02081208(((data_02159ef4) != 0 ? *(u32 *) data_02159ef4 : 0), 0x47, data_021384d0[(s8) param_1[0x88]]);
    func_02023580(param_1);
    func_0208ff8c(0x51);
}
