/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x1f0];
    void *unk_1f0;
    void *unk_1f4;
    void *unk_1f8;
    u8 unk_1fc[0x18];
    void *unk_214;
} Obj;

extern void func_ov004_02161ca8(void);
extern void func_ov004_021617b8(void);
extern void func_ov004_02161dfc(void);
void func_02107c9c(void *, s32);
void *func_02003844(void *, s32);

void func_ov004_02161e5c(void *arg0, void *arg1) {
    Obj *p = (Obj *) ((u8 *) arg0);
    Unk1 *q;

    func_02107c9c(arg0, 0x6E);
    p->unk_1f4        = (void *) func_ov004_02161ca8;
    p->unk_1f8        = (void *) func_ov004_021617b8;
    p->unk_1f0        = (void *) func_ov004_02161dfc;
    p->unk_214        = func_02003844(arg1, 0xC);
    q                 = (Unk1 *) ((u8 *) p->unk_214);
    *(s16 *) (u8 *) q = -1;
    q->unk_04         = 0;
}
