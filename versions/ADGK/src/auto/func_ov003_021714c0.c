/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02173420 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021b7c(u8 *p);
extern u8 func_02020c80(u8 *p);
extern void func_0202f268(u8 *p);

void func_ov003_021714c0(u8 *p) {
    ((Obj *) p)->unk_152 = 19;
    p[147]               = 5;
    p[152]               = 5;
    func_02021b7c(p);
    func_02020c80(p);
    func_0202f268(p);
}
