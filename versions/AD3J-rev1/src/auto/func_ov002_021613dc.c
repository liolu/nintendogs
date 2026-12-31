/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021657a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u16 unk_154;
    u8 pad_156[0x2];
} Obj;

extern void func_02026420(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_02033d7c(u8 *p);
extern void func_ov002_02169b30(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_021613dc(u8 *p) {
    ((Obj *) p)->unk_150 = 0;
    ((Obj *) p)->unk_152 = 0x31;
    ((Obj *) p)->unk_154 = 0x12;
    SwapByte(7, p + 0xac);
    SwapByte(9, p + 0xb1);
    func_02026420(p);
    func_020254f0(p);
    func_02033d7c(p);
    func_ov002_02169b30(p);
}
