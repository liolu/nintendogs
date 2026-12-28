/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168708 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, u32 a);
extern void func_0207c9f4(u32 a, u32 b, u32 c);
extern void func_020a00f4(u32 a, u32 b);
extern void func_0201e660(u8 *p);

void func_ov003_021667a8(u8 *p) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) p)->unk_152 = 0x6a;
    ((Obj *) p)->unk_154 = 7;
    SwapByte(4, (u8 *) (p + 151));
    func_02021cf4(p);
    func_02020618(p);
    func_02028ad0(p, ((Unk1 *) data_0213da48)->unk_24);
    piVar1 = ((u32 *) data_0215ec84);
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 15, data_0213c188[((Obj *) p)->unk_88]);
    piVar1 = ((u32 *) data_0215ec84);
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 16, data_0213c11c[((Obj *) p)->unk_88]);
    func_020a00f4(30, 127);
    func_0201e660(p);
}
