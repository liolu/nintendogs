/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201db3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xc5];
    u8 unk_c5;
    u8 pad_c6[0x1];
    u8 unk_c7;
    u8 pad_c8[0x2a];
    s16 unk_f2;
    u8 pad_f4[0x5c];
    u16 unk_150;
    u8 pad_152[0x3a];
    s32 unk_18c;
    u8 pad_190[0x4];
    s32 unk_194;
    u8 pad_198[0xc4];
    s32 unk_25c;
    s32 unk_260;
    u32 unk_264;
    s32 unk_268;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern void func_020304f0(u8 *p);
extern void func_0202f4d0(u8 *p);
extern s32 func_02031a70(u8 *p);
extern s32 func_01ff8930(s32 v);
extern void func_020356fc(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);
extern s32 func_0202c720(u8 *p, s32 a, u32 b);

void func_020274d8(u8 *p) {
    s32 x;

    ((Obj *) p)->unk_150 = 0x176;
    SwapByte(4, p + 0xb0);
    func_020304f0(p);
    func_0202f4d0(p);
    x                    = func_01ff8930(func_02031a70(p));
    ((Obj *) p)->unk_25c = ((s32) (((s64) x * (-192) + 0x800) >> 12));
    func_020356fc(p);
    func_0202cf88(p, 38, 1);
    if (((Obj *) p)->unk_c5 == 0) {
        return;
    }
    if (func_0202c720(p, ((Obj *) p)->unk_f2, ((Obj *) p)->unk_c7) == 0) {
        return;
    }
    ((Obj *) p)->unk_260 = ((Obj *) p)->unk_18c >> 3;
    ((Obj *) p)->unk_264 = 0x668;
    ((Obj *) p)->unk_268 = ((Obj *) p)->unk_194 >> 3;
}
