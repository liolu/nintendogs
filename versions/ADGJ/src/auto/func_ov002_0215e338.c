/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021626e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02030544(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_02036f68(u8 *p, u32 a);
extern void func_020bf9a4(u32 a, u32 b, u32 c);
extern void func_0200c1f4(u32 a, u32 b);
extern void func_0202cec4(u8 *p);

void func_ov002_0215e338(u8 *p) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) p)->unk_150 = 0x6a;
    ((Obj *) p)->unk_152 = 7;
    SwapByte(4, (u8 *) (p + 0xb0));
    func_02030544(p);
    func_0202ee68(p);
    func_02036f68(p, ((Unk1 *) data_02137930)->unk_24);
    piVar1 = ((u32 *) data_02156a44);
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 15, data_02136064[((Obj *) p)->unk_88]);
    piVar1 = ((u32 *) data_02156a44);
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 16, data_02135ff8[((Obj *) p)->unk_88]);
    func_0200c1f4(30, 127);
    func_0202cec4(p);
}
