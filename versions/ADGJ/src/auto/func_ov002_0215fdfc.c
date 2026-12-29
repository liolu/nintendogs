/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021641c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern u32 data_0214a674;
extern u32 data_021520d0;
extern void func_0202fdb4(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_0203d6f4(u8 *p);
extern void func_02042870(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, u8 *c, u8 *d);
extern void func_0202cf88(u8 *p, u32 a, u32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_ov002_0215fdfc(u8 *param_1) {
    s32 blk[6];
    u32 *P1;
    u32 *P2;
    u32 uVar3;
    s32 iVar2;
    s32 iVar4;

    ((Obj *) param_1)->unk_152 = 0;
    SwapByte(7, (u8 *) (param_1 + 0xac));
    SwapByte(9, (u8 *) (param_1 + 0xb1));
    func_0202fdb4(param_1);
    func_0202ee68(param_1);
    func_0203d6f4(param_1);
    P1          = *(u32 **) &data_0214a674;
    uVar3       = *P1 * 0x10dcd + 1;
    *P1         = uVar3;
    iVar4       = (u16) ((((u32) (u16) uVar3) * 120) >> 16) + 30;
    P2          = *(u32 **) &data_0214a674;
    iVar2       = *(s32 *) P2 * 0x10dcd + 1;
    *(s32 *) P2 = iVar2;
    if ((u16) (((u32) iVar2 << 16) >> 31) != 0) {
        iVar4 = -iVar4;
    }
    blk[0] = ((Unk1 *) &data_021520d0)->unk_4c;
    blk[1] = ((Unk1 *) &data_021520d0)->unk_58;
    blk[2] = ((Unk1 *) &data_021520d0)->unk_64;
    blk[3] = ((Unk1 *) &data_021520d0)->unk_54;
    blk[4] = ((Unk1 *) &data_021520d0)->unk_60;
    blk[5] = ((Unk1 *) &data_021520d0)->unk_6c;
    func_02042870(param_1);
    func_01ff832c(iVar4 * 4294966886, blk, param_1 + 672, param_1 + 632);
    func_01ff832c(0xffff0fc4, blk + 3, param_1 + 632, param_1 + 632);
    func_0202cf88(param_1, 36, 2);
}
