/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169b18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_0202fe14(void *p);
extern void func_0202eec4(void *p);
extern void func_0202cf88(void *p, u32 a, u32 b);
extern void func_02037070(void *p, u32 n);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02165740(u8 *p) {
    ((Obj *) p)->unk_152 = 0x55;
    SwapByte(4, (u8 *) (p + 0xb0));
    func_0202fe14(p);
    func_0202eec4(p);
    func_0202cf88(p, 0x19, 1);
    func_02037070(p, 4);
}
