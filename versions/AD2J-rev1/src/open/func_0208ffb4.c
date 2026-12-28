#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;
extern void func_02090508(void *arg0, s32 arg1);
void func_0208ffb4(Unk1 *arg0, s32 arg1) {
    Obj *p;
    s32 i;

    p = (Obj *) data_02153708;
    func_02090508((s8 *) p, 2);
    p->unk_04 = 0;
    for (i = 0; i < 3; i++) {
        M2C_FIELD((s8 *) p + 0x20 + i * 0x14, u16 *, 0) |= 1;
        M2C_FIELD((s8 *) p + 0x20 + i * 0x14, s16 *, 2) = i;
    }
    if ((s32) arg0 != 0) {
        *(u32 *) (s32) arg0 = 0x4453454C;
        arg0->unk_04        = arg1;
        arg0->unk_06        = -1;
        arg0->unk_08        = -1;
    }
}
