/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216e444 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
} Obj;

extern u16 func_0203833c(void);
extern void func_02026bac(u8 *p);
extern u32 func_02025548(u8 *p);

u32 func_ov003_0216e444(Obj *p) {
    u16 h;
    h                                             = func_0203833c();
    *(u16 *) ((u32) ((u8 *) (u8 *) p + 256) + 82) = h;
    p->unk_93                                     = 5;
    func_02026bac((u8 *) p);
    return func_02025548((u8 *) p);
}
