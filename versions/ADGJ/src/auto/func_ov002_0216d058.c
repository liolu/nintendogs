/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0216eff0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 pad_0[0x6c];
    u32 unk_6c;
} Obj;

extern u32 func_ov002_0216f2a4(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern s32 func_020430dc(u8 *p);
extern u8 *func_0206baec(void);
extern void func_0206b570(u32 a, s32 b);
extern void func_02047c30(u8 *p, u32 a);
extern u32 func_0202d0b4(u8 *p);
extern u8 *func_0202da48(u8 *p, u32 a);
extern u32 func_02032a50(u8 *p, s32 a, u8 b);

u32 func_ov002_0216d058(Unk1 *param_1) {
    u32 iVar2;
    u8 *ps;
    Obj *q;

    iVar2 = func_ov002_0216f2a4((u8 *) param_1, 0, 0x1ef, 0x1f0, 0x1fb, 0x1fc, 10);
    if (iVar2 == 0) {
        return iVar2;
    }
    iVar2 = func_020430dc((u8 *) param_1);
    if (iVar2 != 0) {
        q         = (Obj *) (func_0206baec() + 136);
        q->unk_6c = 0;
        func_0206b570(2, (s16) param_1->unk_88);
    }
    func_02047c30((u8 *) param_1, 1);
    iVar2 = func_0202d0b4((u8 *) param_1);
    ps    = func_0202da48((u8 *) param_1, iVar2);
    if (ps == 0) {
        return (u32) ps;
    }
    return func_02032a50((u8 *) param_1, (s16) (*(u16 *) ps + 12), *(ps + 0x28));
}
