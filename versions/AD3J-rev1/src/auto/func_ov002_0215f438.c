/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021637e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x28];
    u32 unk_28;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0xc7];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern u32 data_021386c4;
extern u32 data_02154c9c;
extern u32 data_02136df8;
extern u32 data_02136d8c;
extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 a);
extern void func_02084980(s32 a, s32 b, void *c);
extern void func_020edc7c(s32 a, s32 b);
extern void func_0202354c(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0215f438(u8 *param_1) {
    s32 iVar2;
    s32 *piVar1;

    ((Obj *) param_1)->unk_150 = 107;
    ((Obj *) param_1)->unk_152 = 7;
    SwapByte(4, param_1 + 0xb0);
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) &data_021386c4)->unk_28);
    piVar1 = *(s32 **) &data_02154c9c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 15, (void *) ((u32 *) &data_02136df8)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_02154c9c;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 16, (void *) ((u32 *) &data_02136d8c)[((Obj *) param_1)->unk_88]);
    func_020edc7c(30, 127);
    func_0202354c(param_1);
}
