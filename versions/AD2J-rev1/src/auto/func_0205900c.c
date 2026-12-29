/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020596c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x334];
    u32 unk_464;
} Obj;

extern void func_02026420(u8 *p);
extern void func_02025648(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0205900c(u8 *param_1) {
    u32 *q;
    u32 v;

    ((Obj *) param_1)->unk_152 = 0xec;
    SwapByte(1, (u8 *) (param_1 + 0xb0));
    func_02026420(param_1);
    func_02025648(param_1);
    q                          = ((u32 *) data_0214b484);
    v                          = *q * 0x10dcd + 1;
    *q                         = v;
    ((Obj *) param_1)->unk_464 = (u16) ((v << 16) >> 31);
    func_02023610(param_1, 0x3b, 1);
}
