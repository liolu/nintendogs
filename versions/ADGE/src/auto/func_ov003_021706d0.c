/* compiler: 1.2/base */
/* func_ov003_02172630 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    u32 unk_6c;
} Obj;

extern u32 func_ov003_021728e4(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern s32 func_020399a4(u8 *p);
extern u8 *func_020a5fcc(void);
extern void func_020a5a1c(u32 a, s32 b);
extern void func_0203e5e8(u8 *p, u32 a);
extern u32 func_02023770(u8 *p);
extern u8 *func_02024104(u8 *p, u32 a);
extern u32 func_0202911c(u8 *p, s32 a, u8 b);

u32 func_ov003_021706d0(Unk1 *param_1) {
    u32 iVar2;
    u8 *ps;
    Obj *q;

    iVar2 = func_ov003_021728e4((u8 *) param_1, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 10);
    if (iVar2 == 0) {
        return iVar2;
    }
    iVar2 = func_020399a4((u8 *) param_1);
    if (iVar2 != 0) {
        q                   = (Obj *) (func_020a5fcc() + 136);
        q->unk_6c = 0;
        func_020a5a1c(2, (s16) param_1->unk_88);
    }
    func_0203e5e8((u8 *) param_1, 1);
    iVar2 = func_02023770((u8 *) param_1);
    ps    = func_02024104((u8 *) param_1, iVar2);
    if (ps == 0) {
        return (u32) ps;
    }
    return func_0202911c((u8 *) param_1, (s16) (*(u16 *) ps + 12), *(ps + 0x28));
}
