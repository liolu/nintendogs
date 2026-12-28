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

extern u32 func_ov003_021707ec(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern s32 func_020398a4(u8 *p);
extern u8 *func_02103634(void);
extern void func_021030ac(u32 a, s32 b);
extern void func_0203e4e8(u8 *p, u32 a);
extern u32 func_02023770(u8 *p);
extern u8 *func_02024104(u8 *p, u32 a);
extern u32 func_02029100(u8 *p, s32 a, u8 b);

u32 func_ov003_0216e5d8(Unk1 *param_1) {
    u32 iVar2;
    u8 *ps;
    Obj *q;

    iVar2 = func_ov003_021707ec((u8 *) param_1, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 10);
    if (iVar2 == 0) {
        return iVar2;
    }
    iVar2 = func_020398a4((u8 *) param_1);
    if (iVar2 != 0) {
        q         = (Obj *) (func_02103634() + 136);
        q->unk_6c = 0;
        func_021030ac(2, (s16) param_1->unk_88);
    }
    func_0203e4e8((u8 *) param_1, 1);
    iVar2 = func_02023770((u8 *) param_1);
    ps    = func_02024104((u8 *) param_1, iVar2);
    if (ps == 0) {
        return (u32) ps;
    }
    return func_02029100((u8 *) param_1, (s16) (*(u16 *) ps + 12), *(ps + 0x28));
}
