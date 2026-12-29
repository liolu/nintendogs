/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_0216af20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_020303cc(u8 *p);
extern u8 func_0202f4d0(u8 *p);
extern void func_0203d6f4(u8 *p);

void func_ov002_02169050(u8 *p) {
    ((Obj *) p)->unk_152 = 19;
    p[0xac]              = 5;
    p[0xb1]              = 5;
    func_020303cc(p);
    func_0202f4d0(p);
    func_0203d6f4(p);
}
