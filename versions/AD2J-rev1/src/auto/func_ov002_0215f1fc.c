/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021635ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x34];
    u32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
} Obj;

extern u32 data_021386c4;
extern u32 data_02154c9c;
extern u32 data_02136df8;
extern u32 data_02136d8c;

extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 n);
extern void func_02084980(u32 a, u32 b, u32 c);
extern void func_020edc84(u32 a, u32 b);
extern void func_0202354c(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0215f1fc(u8 *param_1) {
    u32 *piVar1;
    u32 iVar2;
    ((Obj *) param_1)->unk_152 = 0x1e6;
    SwapByte(4, (u8 *) (param_1 + 0xb0));
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) &data_021386c4)->unk_34);
    piVar1 = *(u32 **) &data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 15, *(u32 *) ((u8 *) &data_02136df8 + (s32) (((Obj *) param_1)->unk_88) * 4));
    piVar1 = *(u32 **) &data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 16, *(u32 *) ((u8 *) &data_02136d8c + (s32) (((Obj *) param_1)->unk_88) * 4));
    func_020edc84(0x1e, 0x7f);
    func_0202354c(param_1);
}
