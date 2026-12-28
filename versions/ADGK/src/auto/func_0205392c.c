/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02053c4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xbe];
    u16 unk_152;
} Obj;

extern u16 func_0203340c(void);
extern void func_02020ea4(u8 *p);
extern u8 func_020205bc(u8 *p);

u8 func_0205392c(Obj *p) {
    u16 h;
    h          = func_0203340c();
    p->unk_152 = h;
    p->unk_93  = 5;
    func_02020ea4((u8 *) p);
    return func_020205bc((u8 *) p);
}
