/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215ed18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_0202da00(u8 *p, s32 v);
extern void func_0208170c(s32 a, s32 b, u32 c);
extern void func_0209efec(s32 a, s32 b);
extern void func_02023590(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215eb78(u8 *p) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) p)->unk_152 = 27;
    ((Obj *) p)->unk_154 = 7;
    SwapByte(4, p + 151);
    func_020264f4(p);
    func_020255a4(p);
    func_0202da00(p, 2);
    piVar1 = ((u32 *) data_0215bc94);
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 15, data_02139eb0[((Obj *) p)->unk_88]);
    piVar1 = ((u32 *) data_0215bc94);
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 16, data_02139e44[((Obj *) p)->unk_88]);
    func_0209efec(30, 127);
    func_02023590(p);
}
