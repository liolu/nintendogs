/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216a1e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 data_02151e84;
extern u32 data_02155668;
extern void func_02021564(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0202f268(u8 *p);
extern void func_02034518(u8 *p);
extern void func_01ffdde8(s32 a, s32 *b, u8 *c, u8 *d);
extern void func_0201e724(u8 *p, u32 a, u32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_ov003_02168284(u8 *param_1) {
    s32 blk[6];
    u32 *P1;
    u32 *P2;
    u32 uVar3;
    s32 iVar2;
    s32 iVar4;

    ((Obj *) param_1)->unk_152 = 0;
    SwapByte(7, (u8 *) (param_1 + 147));
    SwapByte(9, (u8 *) (param_1 + 152));
    func_02021564(param_1);
    func_02020618(param_1);
    func_0202f268(param_1);
    P1          = *(u32 **) &data_02151e84;
    uVar3       = *P1 * 0x10dcd + 1;
    *P1         = uVar3;
    iVar4       = (u16) ((((u32) (u16) uVar3) * 120) >> 16) + 30;
    P2          = *(u32 **) &data_02151e84;
    iVar2       = *(s32 *) P2 * 0x10dcd + 1;
    *(s32 *) P2 = iVar2;
    if ((u16) (((u32) iVar2 << 16) >> 31) != 0) {
        iVar4 = -iVar4;
    }
    blk[0] = ((Unk1 *) &data_02155668)->unk_4c;
    blk[1] = ((Unk1 *) &data_02155668)->unk_58;
    blk[2] = ((Unk1 *) &data_02155668)->unk_64;
    blk[3] = ((Unk1 *) &data_02155668)->unk_54;
    blk[4] = ((Unk1 *) &data_02155668)->unk_60;
    blk[5] = ((Unk1 *) &data_02155668)->unk_6c;
    func_02034518(param_1);
    func_01ffdde8(iVar4 * 4294966886, blk, param_1 + 672, param_1 + 632);
    func_01ffdde8(0xffff0fc4, blk + 3, param_1 + 632, param_1 + 632);
    func_0201e724(param_1, 36, 2);
}
