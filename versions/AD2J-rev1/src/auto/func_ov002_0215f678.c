/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02163a28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0xc7];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern u8 data_021386c4[];
extern s32 *data_02154c9c;
extern u8 data_02136df8[];
extern u8 data_02136d8c[];
extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, s32 v);
extern void func_02084980(s32 a, s32 b, u8 *c);
extern void func_020edc84(s32 a, s32 b);
extern void func_0202354c(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0215f678(u8 *param_1) {
    s32 *piVar1;
    s32 iVar2;
    s32 idx;

    ((Obj *) param_1)->unk_150 = 0x68;
    ((Obj *) param_1)->unk_152 = 7;
    SwapByte(4, (u8 *) (param_1 + 0xb0));
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) data_021386c4)->unk_1c);
    idx    = ((Obj *) param_1)->unk_88;
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_02084980(iVar2, 0xf, *(u8 **) (data_02136df8 + idx * 4));
    piVar1 = (s32 *) data_02154c9c;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_02084980(iVar2, 0x10, *(u8 **) (data_02136d8c + ((Obj *) param_1)->unk_88 * 4));
    func_020edc84(0x1e, 0x7f);
    func_0202354c(param_1);
}
