/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f7c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u8 data_021386c4[];
extern u8 *data_0214b484;
extern u32 *data_02154c9c;
extern u32 data_02136dc8[];
extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, s32 v);
extern void func_02084980(s32 a, s32 b, u32 c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0215b630(u8 *p) {
    u32 *piVar1;
    s32 iVar2;
    u8 *q;

    ((Obj *) p)->unk_152 = 0x4c;
    q                    = data_0214b484;
    iVar2                = *(s32 *) q * 0x10dcd + 1;
    *(s32 *) q           = iVar2;
    ((Obj *) p)->unk_154 = (u16) ((u16) ((u32) (iVar2 << 16) >> 31) + 73);
    SwapByte(4, p + 0xb0);
    func_02026bcc(p);
    func_020254f0(p);
    func_0202d5f0(p, ((Unk1 *) data_021386c4)->unk_18);
    piVar1 = data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 115, data_02136dc8[((Obj *) p)->unk_88]);
    piVar1 = data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 114, data_02136dc8[((Obj *) p)->unk_88]);
    piVar1 = data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 116, data_02136dc8[((Obj *) p)->unk_88]);
    func_0202354c(p);
    func_020f07bc(81);
}
