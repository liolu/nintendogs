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

extern u32 data_ov001_021613c0;
extern u8 *data_0215ec98;
extern void func_ov001_0215f7fc(void);
extern void func_ov001_0215f5a0(void);
extern void func_02068014(u32 a, void *b, u32 c);
extern void func_0210c4ac(u32 a, u32 b, void *c, u32 d, u32 e);

void func_ov001_0215f4c0(void) {
    Unk1 *iVar2;
    Obj *puVar1;
    vu32 t1;
    vu32 t2;

    if (data_ov001_021613c0 != 0) {
        func_ov001_0215f7fc();
        func_ov001_0215f5a0();
        puVar1        = *(Obj **) (data_0215ec98 + 0x1de8);
        puVar1->flags = 0;
        t1            = 192;
        func_02068014(t1, puVar1->ptr, puVar1->cnt << 3);
        puVar1        = *(Obj **) (data_0215ec98 + 0x1dec);
        puVar1->flags = 0;
        t2            = 192;
        func_02068014(t2, puVar1->ptr, puVar1->cnt << 3);
        iVar2 = (Unk1 *) data_ov001_021613c0;
        func_0210c4ac(iVar2->unk_c164, iVar2->unk_c160, *(void **) (data_0215ec98 + 0x1dec), (u32) iVar2 + 0xc034, 0);
    }
}
