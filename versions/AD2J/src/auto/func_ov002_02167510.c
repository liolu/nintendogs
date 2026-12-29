/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cad0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
} Unk1;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);
extern void func_02037070(u8 *p, u32 v);

typedef struct {
    u8 pad[0x150];
    u16 s0;
} Obj;

void func_ov002_02167510(Unk1 *p) {
    ((Obj *) (u8 *) p)->s0 = 112;
    p->unk_93              = 9;
    p->unk_98              = 9;
    func_0202fe14((u8 *) p);
    func_0202eec4((u8 *) p);
    func_0202cf88((u8 *) p, 5, 1);
    func_02037070((u8 *) p, 5);
}
