/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ca78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0202cf88(u8 *p, s32 a, s32 b);
extern void func_02037070(u8 *p, s32 n);

void func_ov002_021674b8(u8 *p) {
    ((Obj *) p)->unk_152 = 113;
    p[0xac]              = 9;
    p[0xb1]              = 9;
    func_0202fe14(p);
    func_0202eec4(p);
    func_0202cf88(p, 6, 1);
    func_02037070(p, 6);
}
