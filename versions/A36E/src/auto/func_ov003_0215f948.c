/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163968 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_021383f0;
extern u32 *data_0215492c;
extern u32 data_02136b30[];
extern u32 data_02136ac4[];
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202d61c(u8 *p, s32 v);
extern void func_02080ad8(s32 a, s32 b, u32 c);
extern void func_0209c27c(s32 a, s32 b);
extern void func_02023580(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215f948(u8 *p) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) p)->unk_152 = 105;
    ((Obj *) p)->unk_154 = 7;
    SwapByte(4, p + 151);
    func_02026c14(p);
    func_02025538(p);
    func_0202d61c(p, ((Unk1 *) &data_021383f0)->unk_20);
    piVar1 = data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 15, data_02136b30[((Obj *) p)->unk_88]);
    piVar1 = data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 16, data_02136ac4[((Obj *) p)->unk_88]);
    func_0209c27c(30, 127);
    func_02023580(p);
}
