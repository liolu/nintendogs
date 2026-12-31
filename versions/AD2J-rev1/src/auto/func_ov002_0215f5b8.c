/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02163968 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x20];
    u32 unk_20;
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
extern u32 *data_02154c9c;
extern u32 data_02136df8[];
extern u32 data_02136d8c[];
extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, s32 v);
extern void func_02084980(s32 a, s32 b, u32 c);
extern void func_020edc84(s32 a, s32 b);
extern void func_0202354c(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0215f5b8(u8 *p) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) p)->unk_150 = 105;
    ((Obj *) p)->unk_152 = 7;
    SwapByte(4, p + 0xb0);
    func_02026bcc(p);
    func_020254f0(p);
    func_0202d5f0(p, ((Unk1 *) &data_021386c4)->unk_20);
    piVar1 = data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 15, data_02136df8[((Obj *) p)->unk_88]);
    piVar1 = data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 16, data_02136d8c[((Obj *) p)->unk_88]);
    func_020edc84(30, 127);
    func_0202354c(p);
}
