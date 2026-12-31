/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021638a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0xc7];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 a);
extern void func_02084980(u32 a, u32 b, u32 c);
extern void func_020edc84(u32 a, u32 b);
extern void func_0202354c(u8 *p);

void func_ov002_0215f4f8(u8 *p) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) p)->unk_150 = 0x6a;
    ((Obj *) p)->unk_152 = 7;
    SwapByte(4, (u8 *) (p + 0xb0));
    func_02026bcc(p);
    func_020254f0(p);
    func_0202d5f0(p, ((Unk1 *) data_021386c4)->unk_24);
    piVar1 = ((u32 *) data_02154c9c);
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 15, data_02136df8[((Obj *) p)->unk_88]);
    piVar1 = ((u32 *) data_02154c9c);
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_02084980(iVar2, 16, data_02136d8c[((Obj *) p)->unk_88]);
    func_020edc84(30, 127);
    func_0202354c(p);
}
