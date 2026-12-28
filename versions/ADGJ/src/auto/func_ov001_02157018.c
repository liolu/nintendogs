/* compiler: 1.2/base */
/* func_ov001_0215c5c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 cnt;
    u16 flags;
    void *ptr;
} Obj;

extern u32 data_ov001_02158ba0;
extern u8 *data_021554e8;
extern void func_ov001_02157348(void);
extern void func_ov001_021570ec(void);
extern void func_0209dc08(u32 a, void *b, u32 c);
extern void func_020ec510(u32 a, u32 b, void *c, u32 d, u32 e);

void func_ov001_02157018(void) {
    u32 iVar2;
    Obj *puVar1;
    vu32 t1;
    vu32 t2;

    if (data_ov001_02158ba0 != 0) {
        func_ov001_02157348();
        func_ov001_021570ec();
        puVar1        = *(Obj **) (data_021554e8 + 0xa50);
        puVar1->flags = 0;
        t1            = 192;
        func_0209dc08(t1, puVar1->ptr, puVar1->cnt << 3);
        puVar1        = *(Obj **) (data_021554e8 + 0xa54);
        puVar1->flags = 0;
        t2            = 192;
        func_0209dc08(t2, puVar1->ptr, puVar1->cnt << 3);
        iVar2 = data_ov001_02158ba0;
        func_020ec510(*(u32 *) (iVar2 + 0xc164), *(u32 *) (iVar2 + 0xc160), *(void **) (data_021554e8 + 0xa54), iVar2 + 0xc034,
                      0);
    }
}
