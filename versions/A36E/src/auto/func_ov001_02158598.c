/* compiler: 1.2/base */
/* func_ov001_0215c5c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 cnt;
    u16 flags;
    void *ptr;
} Obj;

extern u32 data_ov001_0215a120;
extern u8 *data_02154940;
extern void func_ov001_021588c8(void);
extern void func_ov001_0215866c(void);
extern void func_0206c24c(u32 a, void *b, u32 c);
extern void func_020e80d0(u32 a, u32 b, void *c, u32 d, u32 e);

void func_ov001_02158598(void) {
    u32 iVar2;
    Obj *puVar1;
    vu32 t1;
    vu32 t2;

    if (data_ov001_0215a120 != 0) {
        func_ov001_021588c8();
        func_ov001_0215866c();
        puVar1        = *(Obj **) (data_02154940 + 0xc08);
        puVar1->flags = 0;
        t1            = 192;
        func_0206c24c(t1, puVar1->ptr, puVar1->cnt << 3);
        puVar1        = *(Obj **) (data_02154940 + 0xc0c);
        puVar1->flags = 0;
        t2            = 192;
        func_0206c24c(t2, puVar1->ptr, puVar1->cnt << 3);
        iVar2 = data_ov001_0215a120;
        func_020e80d0(*(u32 *) (iVar2 + 0xc164), *(u32 *) (iVar2 + 0xc160), *(void **) (data_02154940 + 0xc0c), iVar2 + 0xc034,
                      0);
    }
}
