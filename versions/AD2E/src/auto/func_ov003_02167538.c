/* compiler: 1.2/base */
/* func_ov003_02169498 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern void func_020264e4(void *p);
extern void func_02025594(void *p);
extern s32 func_020399a4(u8 *p);
extern void func_020a5a1c(u32 a, s32 b);
extern void func_02039948(u8 *p);

void func_ov003_02167538(Obj *p) {
    s32 iVar1;
    p->unk_152 = 0x125;
    func_020264e4((u8 *) p);
    func_02025594((u8 *) p);
    iVar1 = func_020399a4((u8 *) p);
    if (iVar1 != 0) {
        func_020a5a1c(10, p->unk_88);
        func_02039948((u8 *) p);
    }
}
