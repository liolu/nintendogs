/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d684 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26c];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Obj;

extern void func_02030018(int p);
extern void func_0202f4d0(int p);
extern u8 func_02032b7c(int p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_02027020(int param_1) {
    u32 *pg;
    s32 iVar4;
    s32 iVar5;

    ((u16 *) (param_1 + 256))[40] = 0x11;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    SwapByte(9, (u8 *) (param_1 + 0xb1));
    func_02030018(param_1);
    func_0202f4d0(param_1);
    pg                         = ((u32 *) data_0214a674);
    iVar4                      = *pg * 0x10dcd + 1;
    *pg                        = iVar4;
    ((Obj *) param_1)->unk_26c = (s32) (((s64) (s16) (u16) (iVar4 & 0xfff) * 81920 + 0x800) >> 12) - 0xa000;
    pg                         = ((u32 *) data_0214a674);
    iVar5                      = *pg * 0x10dcd + 1;
    *pg                        = iVar5;
    ((Obj *) param_1)->unk_274 = (s32) (((s64) (s16) (u16) (iVar5 & 0xfff) * 81920 + 0x800) >> 12) - 0xa000;
    return func_02032b7c(param_1);
}
