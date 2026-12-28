/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201db3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa3];
    u8 unk_a3;
    u8 unk_a4[0x2];
    u8 unk_a6;
    u8 unk_a7[0x4b];
    s16 unk_f2;
    u8 unk_f4[0x5e];
    u16 unk_152;
    u8 unk_154[0x38];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0xc4];
    s32 unk_25c;
    s32 unk_260;
    u32 unk_264;
    s32 unk_268;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern void func_02026bc0(u8 *p);
extern void func_02025ba0(u8 *p);
extern s32 func_02028120(u8 *p);
extern s32 func_01ff8930(s32 v);
extern void func_0202bdcc(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern s32 func_02022ddc(u8 *p, s32 a, u32 b);

void func_0201db2c(u8 *p) {
    s32 x;

    ((Obj *) p)->unk_152 = 0x177;
    SwapByte(4, p + 151);
    func_02026bc0(p);
    func_02025ba0(p);
    x                    = func_01ff8930(func_02028120(p));
    ((Obj *) p)->unk_25c = ((s32) (((s64) x * (-192) + 0x800) >> 12));
    func_0202bdcc(p);
    func_02023644(p, 38, 1);
    if (((Obj *) p)->unk_a3 == 0) {
        return;
    }
    if (func_02022ddc(p, ((Obj *) p)->unk_f2, ((Obj *) p)->unk_a6) == 0) {
        return;
    }
    ((Obj *) p)->unk_260 = ((Obj *) p)->unk_18c >> 3;
    ((Obj *) p)->unk_264 = 0x668;
    ((Obj *) p)->unk_268 = ((Obj *) p)->unk_194 >> 3;
}
