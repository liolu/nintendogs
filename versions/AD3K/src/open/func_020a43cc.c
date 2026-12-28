#include "m2c.h"

#include "globals.h"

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
void func_0206c3a0(void *, s32);
void func_0206c2fc(void *);
void func_020a43cc(void) {
    Obj *p = (Obj *) (data_0215c9d0);
    Unk1 *q;

    if (p->unk_34 == 0) {
        return;
    }
    if (p->unk_38 == 0) {
        q = (Unk1 *) ((u8 *) p + 8);
        if (p->unk_04 == 3) {
            if (q->unk_00 != 0) {
                func_0206c3a0((u8 *) q, 0xA);
                func_0206c2fc((u8 *) q);
            }
        }
    }
    p->unk_38 = 0;
}
