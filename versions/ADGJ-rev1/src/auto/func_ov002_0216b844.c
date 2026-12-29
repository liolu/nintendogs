/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fc80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x330];
    u32 unk_464;
} Obj;

extern void func_02026bcc(u8 *p);
extern u8 func_020254f0(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0216b844(u8 *p) {
    ((Obj *) p)->unk_152 = 0x186;
    ((Obj *) p)->unk_156 = 1;
    SwapByte(5, (u8 *) (p + 0xac));
    func_02026bcc(p);
    func_020254f0(p);
    ((Obj *) p)->unk_464 = 0x1000;
}
