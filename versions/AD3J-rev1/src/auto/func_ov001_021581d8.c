/* compiler: 1.2/base */
/* func_ov001_0215c5c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 cnt;
    u16 flags;
    void *ptr;
} Obj;

extern u32 data_ov001_02159d60;
extern u8 *data_02153740;
extern void func_ov001_02158508(void);
extern void func_ov001_021582ac(void);
extern void func_0206dff0(u32 a, void *b, u32 c);
extern void func_020b1f04(u32 a, u32 b, void *c, u32 d, u32 e);

void func_ov001_021581d8(void) {
    u32 iVar2;
    Obj *puVar1;
    vu32 t1;
    vu32 t2;

    if (data_ov001_02159d60 != 0) {
        func_ov001_02158508();
        func_ov001_021582ac();
        puVar1        = *(Obj **) (data_02153740 + 0xa54);
        puVar1->flags = 0;
        t1            = 192;
        func_0206dff0(t1, puVar1->ptr, puVar1->cnt << 3);
        puVar1        = *(Obj **) (data_02153740 + 0xa58);
        puVar1->flags = 0;
        t2            = 192;
        func_0206dff0(t2, puVar1->ptr, puVar1->cnt << 3);
        iVar2 = data_ov001_02159d60;
        func_020b1f04(*(u32 *) (iVar2 + 0xc164), *(u32 *) (iVar2 + 0xc160), *(void **) (data_02153740 + 0xa58), iVar2 + 0xc034,
                      0);
    }
}
