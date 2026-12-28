/* compiler: 1.2/base */
/* func_ov003_0217c7ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 data_02151e80;
extern u32 data_02155668;
extern void func_02034518(u8 *p);
extern void func_020ac228(u32 a, u8 *b);
extern void func_01ffdde8(u32 a, u32 *b, u8 *c, u8 *d);
extern void func_02032520(u8 *p, u32 v);
extern void func_ov003_0217cabc(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);

void func_ov003_0217a84c(Unk1 *param_1) {
    u32 local[3];
    func_02034518((u8 *) param_1);
    func_020ac228(data_02151e80, (u8 *) param_1 + 0x3b4);
    local[0] = ((Obj *) &data_02155668)->unk_4c;
    local[1] = ((Obj *) &data_02155668)->unk_58;
    local[2] = ((Obj *) &data_02155668)->unk_64;
    func_01ffdde8(0x1000, local, (u8 *) param_1 + 0x3b4, (u8 *) param_1 + 0x278);
    func_02032520((u8 *) param_1, 0x300);
    func_ov003_0217cabc((u8 *) param_1, 0, 0x1ff, 1, 1, 1, 1, (u32) (0x96 < param_1->unk_fc), 0x30, 0, 1, 1);
}
