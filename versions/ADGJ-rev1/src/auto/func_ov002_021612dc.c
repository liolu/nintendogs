/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_02163234 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0202643c(u8 *p);
void func_020254f0(u8 *p);
void func_02033d7c(u8 *p);
void func_ov002_02169b30(u8 *p);

void func_ov002_021612dc(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x17d;
    SwapByte(7, param_1 + 0xac);
    SwapByte(5, param_1 + 0xb1);
    SwapByte(1, param_1 + 0xb0);
    func_0202643c(param_1);
    func_020254f0(param_1);
    func_02033d7c(param_1);
    func_ov002_02169b30(param_1);
}
