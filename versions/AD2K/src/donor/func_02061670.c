/* compiler: 1.2/base */
/* func_02066024 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[0x1c];
    u32 f18;
    u32 f1c;
    u32 f20;
} Stream;

extern Stream data_02152ec0;
extern void func_020681dc(u8 *dst, void *src, u32 n);

BOOL func_02061670(u8 *param_1) {
    Stream *s;
    u32 uVar2;
    u32 iVar3;
    u32 n;

    s     = &data_02152ec0;
    uVar2 = s->f18 & 0xfffffe00;
    if (uVar2 == *(u32 *) (param_1 + 8)) {
        iVar3 = s->f18 - uVar2;
        n     = 0x200 - iVar3;
        if (n > s->f20) {
            n = s->f20;
        }
        func_020681dc(param_1 + 0x20 + iVar3, (void *) s->f1c, n);
        s->f18 = s->f18 + n;
        s->f1c = s->f1c + n;
        s->f20 = s->f20 - n;
    }
    return s->f20 != 0;
}
