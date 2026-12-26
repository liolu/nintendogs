/* compiler: 1.2/base */
/* func_ov003_0216de00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x4];
    s32 unk_54;
    s32 unk_58;
    u8 unk_5c[0x4];
    s32 unk_60;
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Obj;

extern u32 *data_0214da84;
extern u8 data_02150e58[];
extern void func_01ff832c(s32 mul, s32 *loc, s32 *a, s32 *b);

void func_ov003_0216bea0(u8 *p) {
    u32 u;
    u32 iv;
    s32 idx;
    s32 loc[3];
    u              = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = u;
    idx            = (u16) ((((u32) (u16) u) * 20) >> 16) + 50;
    iv             = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = iv;
    if ((u16) (((u32) iv << 16) >> 31) != 0) {
        idx = -idx;
    }
    loc[0] = ((Obj *) data_02150e58)->unk_4c;
    loc[1] = ((Obj *) data_02150e58)->unk_58;
    loc[2] = ((Obj *) data_02150e58)->unk_64;
    func_01ff832c(idx * 41, loc, (s32 *) (p + 0x2a0), (s32 *) (p + 0x26c));
    func_01ff832c(idx * -410, loc, (s32 *) (p + 0x2a0), (s32 *) (p + 0x278));
    loc[0] = ((Obj *) data_02150e58)->unk_54;
    loc[1] = ((Obj *) data_02150e58)->unk_60;
    loc[2] = ((Obj *) data_02150e58)->unk_6c;
    func_01ff832c(-6150, loc, (s32 *) (p + 0x26c), (s32 *) (p + 0x26c));
    func_01ff832c(-61500, loc, (s32 *) (p + 0x278), (s32 *) (p + 0x278));
}
