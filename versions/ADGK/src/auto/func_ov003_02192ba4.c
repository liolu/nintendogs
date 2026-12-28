/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Vec3;

s32 func_020231f4(void *);
void func_0202ae4c(void *);
void *func_0203159c(void *);
void func_02032520(void *, s32);

void func_ov003_02192ba4(void *arg0) {
    Obj *p = (Obj *) ((u8 *) arg0);
    u8 *q;

    q = (u8 *) func_0203159c(arg0);
    if (q != 0) {
        *(Vec3 *) ((u8 *) p + 0x26C) = *(Vec3 *) (q + 0xBC);
        *(Vec3 *) ((u8 *) p + 0x278) = *(Vec3 *) ((u8 *) p + 0x26C);
        func_02032520(arg0, 0x300);
    }
    if ((s32) p->unk_fc <= (((s32) (0x1000 - func_020231f4(arg0))) >> 8) + 0x19) {
        return;
    }
    func_0202ae4c(arg0);
}
