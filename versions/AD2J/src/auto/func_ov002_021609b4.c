/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02164adc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xac];
    u8 unk_ac;
    u8 pad_ad[0xf];
    u8 unk_bc;
    u8 pad_bd[0x87b];
    s32 unk_938;
} Unk1;

extern void func_0202fdb4(u8 *p);
extern s32 func_02031a70(u8 *p);
extern void func_0203d6f4(u8 *p);

typedef struct {
    u8 pad_0[0x150];
    u16 s0;
} Obj;

void func_ov002_021609b4(Unk1 *p) {
    s32 x;
    ((Obj *) (u8 *) p)->s0 = 146;
    p->unk_ac              = 19;
    func_0202fdb4((u8 *) p);
    x          = func_02031a70((u8 *) p);
    p->unk_938 = (s32) (((s64) x * 0x1338 + 0x800) >> 12);
    p->unk_bc  = 2;
    func_0203d6f4((u8 *) p);
}
