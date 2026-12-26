#include "m2c.h"

typedef struct {
    u32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x2e];
    u32 unk_34;
    u32 unk_38;
} Obj;
extern u8 data_02154578[];
void func_02070f88(void *, s32);
void func_02070ee4(void *);
void func_02091710(void) {
    Obj *p = (Obj *) (data_02154578);
    Unk1 *q;

    if (p->unk_34 == 0) {
        return;
    }
    if (p->unk_38 == 0) {
        q = (Unk1 *) ((u8 *) p + 8);
        if (p->unk_04 == 3) {
            if (q->unk_00 != 0) {
                func_02070f88((u8 *) q, 0xA);
                func_02070ee4((u8 *) q);
            }
        }
    }
    p->unk_38 = 0;
}
