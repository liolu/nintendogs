/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c2f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_02023654(u8 *p, s32 a, s32 b);
extern void func_0202db24(u8 *p, s32 x);

static inline void SwapOld(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216c2f8(u8 *p) {
    ((Obj *) p)->unk_152 = 0x71;
    SwapOld(9, p + 0x93);
    SwapOld(9, p + 0x98);
    SwapByte(3, p + 0x97);
    func_020264f4(p);
    func_020255a4(p);
    func_02023654(p, 6, 1);
    func_0202db24(p, 6);
}
