/* compiler: 1.2/base */
/* func_ov003_0217a8fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u32 unk_4c;
    u8 unk_50[0x8];
    u32 unk_58;
    u8 unk_5c[0x8];
    u32 unk_64;
} Obj;

extern u32 data_0214f380;
extern u8 data_02152bf8[];
extern u32 *data_0214f384;

extern void func_02039448(u8 *p);
extern void func_020ab1d4(u32 a, u8 *b);
extern void func_01ff832c(u32 a, u32 *b, u8 *c, u8 *d);
extern void func_02037450(u8 *p, u32 a);
extern void func_02022b7c(u8 *p);
extern void func_ov003_02179a18(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);

void func_ov003_0217899c(Unk1 *param_1) {
    u32 local_18[3];
    s32 iVar1;
    u32 uVar2;

    func_02039448((u8 *) param_1);
    func_020ab1d4(data_0214f380, (u8 *) param_1 + 0x3b4);
    local_18[0] = ((Obj *) data_02152bf8)->unk_4c;
    local_18[1] = ((Obj *) data_02152bf8)->unk_58;
    local_18[2] = ((Obj *) data_02152bf8)->unk_64;
    func_01ff832c(0x1000, local_18, (u8 *) param_1 + 0x3b4, (u8 *) param_1 + 0x278);
    func_02037450((u8 *) param_1, 0x300);
    func_02022b7c((u8 *) param_1);
    iVar1 = 0;
    if (param_1->unk_fc > 100) {
        uVar2          = *data_0214f384 * 0x10dcd + 1;
        *data_0214f384 = uVar2;
        if ((u16) (((u32) (u16) uVar2 * 60) >> 16) == 0) {
            iVar1 = 1;
        }
    }
    func_ov003_02179a18((u8 *) param_1, 0, 0x1ff, 1, 1, 1, 1, iVar1, 0x30, 0, 3, 0);
}
