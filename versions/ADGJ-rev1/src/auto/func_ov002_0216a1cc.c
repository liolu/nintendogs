/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_0216c0e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_02026a54(u8 *p);
extern u8 func_02025b58(u8 *p);
extern void func_02033d7c(u8 *p);

void func_ov002_0216a1cc(u8 *p) {
    ((Obj *) p)->unk_152 = 19;
    p[0xac]              = 5;
    p[0xb1]              = 5;
    func_02026a54(p);
    func_02025b58(p);
    func_02033d7c(p);
}
