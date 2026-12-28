/* compiler: 1.2/base */
/* func_ov001_0215c5c0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc160];
    u32 unk_c160;
    u32 unk_c164;
} Unk1;

typedef struct {
    u16 cnt;
    u16 flags;
    void *ptr;
} Obj;

extern u32 data_ov001_0215e0c0;
extern u8 *data_0215bca8;
extern void func_ov001_0215c75c(void);
extern void func_ov001_0215c500(void);
extern void func_0206cfe0(u32 a, void *b, u32 c);
extern void func_0210b7cc(u32 a, u32 b, void *c, u32 d, u32 e);

void func_ov001_0215c420(void) {
    Unk1 *iVar2;
    Obj *puVar1;
    vu32 t1;
    vu32 t2;

    if (data_ov001_0215e0c0 != 0) {
        func_ov001_0215c75c();
        func_ov001_0215c500();
        puVar1        = *(Obj **) (data_0215bca8 + 0x1de4);
        puVar1->flags = 0;
        t1            = 192;
        func_0206cfe0(t1, puVar1->ptr, puVar1->cnt << 3);
        puVar1        = *(Obj **) (data_0215bca8 + 0x1de8);
        puVar1->flags = 0;
        t2            = 192;
        func_0206cfe0(t2, puVar1->ptr, puVar1->cnt << 3);
        iVar2 = (Unk1 *) data_ov001_0215e0c0;
        func_0210b7cc(iVar2->unk_c164, iVar2->unk_c160, *(void **) (data_0215bca8 + 0x1de8), (u32) iVar2 + 0xc034, 0);
    }
}
